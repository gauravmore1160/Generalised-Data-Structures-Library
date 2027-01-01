# Generalised Data Structures Library (C++)

A modular, header-only **C++ template library** providing object-oriented, type-independent implementations of fundamental linear and non-linear data structures. Designed for reusability, clean separation of concerns, and effortless integration into client applications—works seamlessly with primitive types (`int`, `double`, `char`), `std::string`, and custom objects.

---

## Key Highlights

- **100% Generic via C++ Templates** — Write once, instantiate with any data type (`template <typename T>`).
- **Header-Only & Modular Architecture** — Cleanly separated, include-guarded `.hpp` headers so clients only include the modules they need.
- **Zero External Dependencies** — Built purely with standard C++ (`<iostream>`), ready to compile on Windows, Linux, and macOS.
- **Extensible Design** — Structured to accommodate future algorithm modules (`Searching.hpp`, `Sorting.hpp`) without modifying existing headers.

---

## Repository Structure

```text
Generalised-Data-Structures-Library/
├── include/
│   ├── GenericDS.hpp      # Linear data structures (Linked Lists, Stack, Queue)
│   ├── BST.hpp            # Non-linear data structure (Binary Search Tree)
│   ├── Searching.hpp      # [Planned] Linear Search, Binary Search
│   └── Sorting.hpp        # [Planned] Bubble, Selection, Insertion Sort
├── src/
│   └── main.cpp           # Comprehensive test & demonstration driver
└── README.md              # Project documentation