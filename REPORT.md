# Feature-1: Project Scaffolding

## 1. Project Structure
- Organized project into separate directories:  
  - `src/` → source `.c` files  
  - `include/` → header `.h` files  
  - `lib/` → libraries (`.a` or `.so`)  
  - `bin/` → compiled executables  
  - `man/` → man pages for documentation
- Ensures maintainability and modularity for multi-file projects.

## 2. Git Workflow
- Initialized Git repository and used branches for features: `multifile-build`, `static-build`, `dynamic-build`, `manpages`.
- Regular commits for each step maintain version history.
- Tags and GitHub releases mark stable points.

## ✅ Outcome of Feature-1
- Clean, modular project structure.  
- Git initialized with proper branching and versioning practices.

---

# Feature-2: Multi-file Build Report

## 1. Linking rule $(TARGET): $(OBJECTS)
This tells `make` to build the target executable (`TARGET`) from the object files (`OBJECTS`).  

- **Direct linking:** Each `.c` file is compiled into a `.o` object file and then linked into `bin/client`.  
- **Difference from a library:** A library `.a` file can be reused across projects, whereas here the `.o` files are linked directly for this project only.

## 2. Git tag vs Annotated tag
- **Tag:** Marks a commit as a specific version.  
- **Simple tag:** Just marks a commit; no extra metadata.  
- **Annotated tag:** Stores extra information such as author, date, and a message.  
- We used an **annotated tag** `v0.1.1-multifile` to mark this stable point.

## 3. Purpose of GitHub Release
- To **distribute a specific version** of the project.  
- Attaching binaries allows others to **download and run the executable** without compiling the code themselves.

## ✅ Outcome of Feature-2
- A **multifile C project** with separate `.c` and `.h` files.  
- A working **Makefile** (recursive build).  
- `multifile-build` branch with commits for all implementations.  
- **Git tag** `v0.1.1-multifile` and a **GitHub release** with attached `client.tar.gz` binary.

---

# Feature-3: Static Library Build Report

## 1. Comparison of Makefiles (Part 2 vs Part 3)
- **Part 2 (multifile build):**  
  - All `.c` files in `src/` compiled directly into `.o` files and linked into the executable.  
  - No library created.  

- **Part 3 (static library build):**  
  - Utility `.c` files (`mystrfunctions.c`, `myfilefunctions.c`) compiled into a static library `lib/libmyutils.a`.  
  - Main program (`main.c`) linked against this library.  
  - Makefile introduces new variables `LIB` and `OBJ_UTILS`.  
  - New target for `$(LIB)` created using `ar rcs`.

## 2. Purpose of `ar` and `ranlib`
- `ar` → Archives `.o` object files into a static library (`.a`).  
- `ranlib` → Indexes symbols in the library for faster linking (optional if `ar rcs` is used).

## 3. Verifying Static Linking
- `nm bin/client_static` shows symbols like `mystrlen`.  
- `readelf -s bin/client_static | grep mystrlen` confirms the function is included in the executable.  
- This proves **static linking** — all functions from `libmyutils.a` are included at compile-time.

## ✅ Outcome of Feature-3
- Created **static library** `libmyutils.a`.  
- Linked **executable** `client_static` against the static library.  
- Updated **Makefiles** for library build.  
- `static-build` branch with commits, tag `v0.2.1-static`, and GitHub release with attached binaries (`libmyutils.a` and `client_static`).

---

# Feature-4: Dynamic Library Build Report

## 1. Purpose of `-fPIC`
- **Position-Independent Code** allows the shared library to be loaded at any memory address.  
- Essential for creating `.so` files.

## 2. Size Difference
- **Static executable:** larger because library code is included in the binary.  
- **Dynamic executable:** smaller because library code is loaded at runtime.

## 3. LD_LIBRARY_PATH
- Temporary environment variable that tells the OS where to find custom shared libraries.  
- Without it, the loader cannot locate `libmyutils.so`.  
- Shows dynamic linking depends on runtime library paths.

## ✅ Outcome of Feature-4
- Created **dynamic/shared library** `libmyutils.so`.  
- Linked **executable** `client_dynamic` against the shared library.  
- Verified dynamic linking with `LD_LIBRARY_PATH` and `ldd`.  
- `dynamic-build` branch with commits, tag `v0.3.1-dynamic`, and GitHub release with attached binaries (`libmyutils.so` and `client_dynamic`).

---

# Feature-5: Man Pages & Installation

## 1. Man Page Directory Structure
- Created `man/` directory in project root.  
- Created `man/man3/` subdirectory for section 3 (executables).  
- Each executable or function has its own man page file (e.g., `client.1`).

## 2. Man Page Content
- `.TH` header: title, section, date, version.  
- `.SH NAME`: program name and one-line description.  
- `.SH SYNOPSIS`: usage syntax, e.g., `client [OPTIONS] [FILES]`.  
- `.SH DESCRIPTION`: detailed explanation of functionality (string and file operations).  
- `.SH AUTHOR`: your name and email.

Preview locally:

```bash
man -l man/man3/client.1
