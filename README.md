# C++ Modules

A series of modules designed to introduce Object-Oriented Programming (OOP) using C++98. This curriculum covers everything from basic syntax to advanced templates and the Standard Template Library (STL).

---

### 💡 Key Learning Path
* **Basics (Module 00-01):** Namespace, classes, member functions, and the `iostream` library.
* **Memory & Adhoc Polymorphism (Module 02-04):** Canonical classes, operator overloading, shallow vs. deep copies, and subtype polymorphism.
* **Templates & STL (Module 05-09):** Exception handling, casting (static, dynamic, reinterpret), function/class templates, and containers (vector, list, map, etc.).

---

### 🛠️ Compilation & Usage

Each exercise within the modules comes with its own **Makefile**. The exercises are compiled using `c++` with the `-std=c++98` flag to ensure strict adherence to the language's foundations.

| Rule | Description |
| :--- | :--- |
| `make` | Compiles the specific exercise executable. |
| `make clean` | Removes the object files (`obj/` directory). |
| `make fclean` | Removes object files and the resulting binary. |
| `make re` | Recompiles the exercise from scratch. |

**To run an exercise (e.g., Megaphone):**
```bash
cd CPP_Module_00/ex00
make
./megaphone "hello world"
