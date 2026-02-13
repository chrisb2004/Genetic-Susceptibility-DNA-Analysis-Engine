# Molecular Data Analysis System

A C++ console application that loads patient and disease data from text files and runs several DNA-sequence analyses: susceptibility to known diseases, nitrogen-base composition, and risk-level reporting. Built with **C++20**, **CMake**, and custom data structures.

---

## Features

- **Load data** from CSV-style text files (patients and diseases).
- **List** all loaded patients and diseases.
- **Analysis 1** — For each patient, list diseases whose DNA marker sequence appears in the patient’s DNA.
- **Analysis 2** — For each patient, show the percentage of each nitrogen base (A, T, C, G) in their DNA.
- **Analysis 3** — For each patient, show diseases found in their DNA with a risk level (None / Low / Medium / High) based on how many times the marker appears.

---

## Concepts Used

### Data Structures

- **Doubly linked list** — Custom generic `Lista<T>` built from `Nodo<T>` with `primero` and `ultimo` pointers. Supports O(1) insertion at the end and traversal in both directions via `getSiguienteNodo()` and `getNodoAnterior()`.
- **Iterator** — `Iterador<T>` over the list (e.g. `tieneSiguiente()`, `siguiente()`) used for traversal and duplicate checks without exposing the list’s internals.
- **Generics / templates** — `Lista<T>`, `Nodo<T>`, `Iterador<T>`, and `AdministradorPacientes<T>`, `AdministradorEnfermedades<T>` so the same list and admin logic work for both `Paciente` and `Enfermedad`.

### Design Patterns

- **Strategy** — Different report algorithms are interchangeable via the `IReporte` interface. `ReporteAnalisis1`, `ReporteAnalisis2`, and `ReporteAnalisis3` implement `analisis(Paciente*, AdministradorEnfermedades<Enfermedad>*)`. The main app chooses which strategy to run (options 5–7) without changing the core flow.
- **Manager / administrator** — `AdministradorPacientes` and `AdministradorEnfermedades` encapsulate a list, file loading (`ArchivosTXT`), and display for each entity, keeping domain logic in one place.
- **Centralized exception handling** — `ManejoExcepciones` provides consistent error handling (e.g. file open failure, duplicate patient ID, iterator out of elements) and is used from list and file code.

### Other Practices

- **Separation of concerns** — UI (`Menu`), file I/O (`ArchivosTXT`), domain (`Paciente`, `Enfermedad`), list structure (`Lista`, `Nodo`, `Iterador`), and report strategies are in separate modules.
- **RAII** — List destructor frees all nodes (and their stored objects); nodes own and delete their `datos` pointer.

---

## Project Structure

```
Proyecto_2_test/
├── CMakeLists.txt
├── README.md
└── src/
    ├── main.cpp                 # Entry point, runs AplicacionADN
    ├── AplicacionADN.cpp/h      # Main app and menu flow
    ├── archivos/
    │   └── ArchivosTXT.cpp/h    # Load pacientes.txt, enfermedades.txt
    ├── data/
    │   ├── pacientes.txt        # Patient data (ID,name,phone,email,DNA)
    │   └── enfermedades.txt     # Disease data (name,DNA marker)
    ├── dominio/
    │   ├── pacientes/
    │   │   ├── Paciente.cpp/h
    │   │   └── AdministradorPacientes.h
    │   └── enfermedades/
    │       ├── Enfermedad.cpp/h
    │       └── AdministradorEnfermedades.h
    ├── listas/
    │   ├── Lista.h              # Generic doubly linked list
    │   ├── Nodo.h               # List node with anterior/siguiente
    │   └── Iterador.h           # Iterator over the list
    ├── analisis/
    │   ├── IReporte.h           # Strategy interface
    │   └── reporte_1..3/        # ReporteAnalisis1, 2, 3
    ├── UI/
    │   └── Menu.cpp/h           # Console menus and messages
    └── manejo_excepciones/
        └── ManejoExcepciones.cpp/h
```

---

## Requirements

- **C++20** compiler (e.g. GCC 10+, Clang 10+, MSVC 2019+)
- **CMake** 3.10 or newer (or your IDE’s CMake support)

No external libraries; only the C++ standard library is used.

---

## How to Run on Another Computer

### 1. Clone the repository

```bash
git clone https://github.com/YOUR_USERNAME/Proyecto_2_test.git
cd Proyecto_2_test/Proyecto_2_test
```

(If the repo is just `Proyecto_2_test`, then `cd Proyecto_2_test` after cloning.)

### 2. Ensure data files exist

The program looks for:

- `src/data/pacientes.txt`
- `src/data/enfermedades.txt`

It tries several relative paths (e.g. `src/data/`, `../src/data/`, etc.), so the executable can be run from the project root or from the build directory. Make sure the `src/data/` folder and both files are present after cloning.

**Format:**

- **pacientes.txt** — One line per patient:  
  `id,name,phone,email,DNA_sequence`  
  Example: `27514443699,Felix Reese,1-529-679-8391,email@example.com,GGGGCATC...`

- **enfermedades.txt** — One line per disease:  
  `name,DNA_marker`  
  Example: `Down syndrome,CGTTTA`

### 3. Configure and build with CMake

From the **project root** (the directory that contains `CMakeLists.txt`):

```bash
mkdir build
cd build
cmake ..
cmake --build .
```

On Windows with Visual Studio generators you might use:

```bash
cmake -G "Visual Studio 17 2022" -A x64 ..
cmake --build . --config Release
```

### 4. Run the program

- **From the build directory** (e.g. `build/`):

  ```bash
  ./Proyecto_2_test
  ```

  or on Windows:

  ```bash
  .\Release\Proyecto_2_test.exe
  ```

- **From the project root** (so `src/data/` is found next to the executable path):

  ```bash
  ./build/Proyecto_2_test
  ```

If the program reports that it cannot open the files, run it from the directory that contains the `src` folder (or copy the executable there), or set your IDE’s **working directory** to that folder.

### 5. Using an IDE (CLion, Visual Studio, etc.)

- Open the folder that contains `CMakeLists.txt` as the project.
- Let the IDE configure CMake and build the `Proyecto_2_test` target.
- Set the run configuration **working directory** to the project root (the directory that contains `src/` and `data/` or `src/data/`) so the program finds `src/data/pacientes.txt` and `src/data/enfermedades.txt`.
- Run the executable from the IDE.

---

## Usage (inside the program)

1. **Cargar Datos De Pacientes** (1) — Load `src/data/pacientes.txt`.
2. **Cargar Datos De Enfermedades** (2) — Load `src/data/enfermedades.txt`.
3. **Mostrar Todos Los Pacientes** (3) — Print the list of patients.
4. **Mostrar Todas Las Enfermedades** (4) — Print the list of diseases.
5. **Procesar el analisis No.1** (5) — Diseases whose marker appears in each patient’s DNA.
6. **Procesar el analisis No.2** (6) — A/T/C/G percentages per patient.
7. **Procesar el analisis No.3** (7) — Same as 1 but with risk level (repetitions).
8. **Salir** (8) — Exit.

Load at least patients and diseases (1 and 2) before running analyses 5–7.

---

## License

This project is for educational and portfolio use. Adjust license and attribution as needed for your repository.
