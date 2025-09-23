# Feature-2: Multi-file Build Report

## 1. Linking rule $(TARGET): $(OBJECTS)
This tells `make` to build the target executable (`TARGET`) from the object files (`OBJECTS`).  

- **Direct linking:** We compile each `.c` file into a `.o` object file and then link them into `bin/client`.  
- **Difference from a library:** A library `.a` file can be reused across projects, whereas here the `.o` files are linked directly for this project only.

---

## 2. Git tag vs Annotated tag
- **Tag:** Marks a commit as a specific version.  
- **Simple tag:** Just marks a commit; no extra metadata.  
- **Annotated tag:** Stores extra information such as author, date, and a message.  
- We used an **annotated tag** `v0.1.1-multifile` to mark this stable point.

---

## 3. Purpose of GitHub Release
- To **distribute a specific version** of the project.  
- Attaching binaries allows others to **download and run the executable** without compiling the code themselves.

---

## ✅ Outcome of Feature-2
- A **multifile C project** with separate `.c` and `.h` files.  
- A working **Makefile** (recursive build).  
- `multifile-build` branch with commits for all implementations.  
- **Git tag** `v0.1.1-multifile` and a **GitHub release** with attached `client.tar.gz` binary.
