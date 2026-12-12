CXX ?= c++
CXXFLAGS ?= -std=c++23 -O3 -Wall -Wextra -Wpedantic

PROGRAMS = orbit floating_point poisson quadrature rk4 diffusion lorenz three_body nbody lennard_jones quantum reaction_diffusion panel vortex

all: $(PROGRAMS)

$(PROGRAMS): %: %.cpp
	$(CXX) $(CXXFLAGS) $< -o $@

clean:
	rm -f $(PROGRAMS) orbit.csv
