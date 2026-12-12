# Computational Physics: Algorithms, Models, and Applications

A two-volume graduate-level text on building, validating, and interpreting computational models in physics. The book pairs numerical methods with physical applications and reproducible C++23 and Python examples.

## Read the books

- [Volume 1 — Foundations and Core Applications](output/pdf/comp_physics-volume1.pdf)
- [Volume 2 — Advanced Applications and Research Methods](output/pdf/comp_physics-volume2.pdf)

## About the volumes

### Volume 1: Foundations and Core Applications

The first volume develops core numerical tools and applies them to physical systems. Its chapters cover computational thinking, floating-point arithmetic, linear algebra, quadrature, ordinary differential equations, and partial differential equations, followed by nonlinear dynamics, few- and many-body systems, molecular dynamics, quantum mechanics, reaction–diffusion, panel methods, and vortex methods. It also includes solution sketches, a student FAQ, and a glossary.

### Volume 2: Advanced Applications and Research Methods

The second volume extends these ideas to research-scale problems. Topics include electromagnetics, finite-difference time-domain wave simulation, particle-in-cell plasma models, plasma instabilities, astrophysical N-body dynamics, cosmology, inverse problems, Bayesian inference, uncertainty quantification, data assimilation, high-performance computing, fast multipole methods, verification, and independent research projects.

Both volumes emphasize explicit assumptions, small cases with known answers, independent diagnostics, systematic refinement, and clear records of computational experiments. The intended background is multivariable calculus, linear algebra, ordinary differential equations, probability, and introductory programming.

## Repository layout

```text
output/pdf/   Ready-to-read PDFs for both volumes
volume1/      Foundations and core applications: LaTeX source and examples
volume2/      Advanced applications and research methods: LaTeX source and examples
```

Each volume is independently buildable. Chapter source is in `chapters/`; the main LaTeX entrypoint is `comp_physics.tex` within each volume. Example programs and plotting scripts are in each volume's `code/` directory.

## Build the books

Install a LaTeX distribution with `latexmk` and the packages used by the manuscripts. From the repository root, build either volume with:

```sh
cd volume1
latexmk -pdf comp_physics.tex
```

For Volume 2, use `cd volume2` instead. The generated PDF is written to that volume's directory. Remove generated files with `latexmk -C` from the same directory.

## Build and run the examples

The C++ examples require a compiler with C++23 support and `make`. Build the examples for either volume from the repository root:

```sh
make -C volume1/code/cpp23
make -C volume2/code/cpp23
```

Each directory's `Makefile` lists its available programs. To generate and plot the Volume 1 orbit example:

```sh
cd volume1/code/cpp23
./orbit
python3 ../python/plot_orbit.py
```

The plotting scripts use Matplotlib. Volume 2's `plot_field.py` reads `field.csv` from `volume2/code/cpp23/` and writes `field.png` there.

## License and citation

No license or citation format is currently specified in this repository. Please contact the repository owner before reusing or redistributing the manuscript.
