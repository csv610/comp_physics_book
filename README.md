# Computational Physics: Algorithms, Models, and Applications

This repository contains two independently buildable graduate-level volumes.

```text
volume1/  Foundations and Core Applications
volume2/  Advanced Applications and Research Methods
```

Both volumes use C++23 for numerical kernels and Python for analysis and visualization.

## Build

From either volume directory:

```sh
latexmk -pdf comp_physics.tex
```

To build the examples:

```sh
make -C code/cpp23
python3 code/python/plot_orbit.py
```

The manuscript is intentionally modular. Each chapter can be expanded without changing the build entrypoint.
