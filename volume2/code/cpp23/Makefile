CXX ?= c++
CXXFLAGS ?= -std=c++23 -O3 -Wall -Wextra -Wpedantic

all: field_decay

field_decay: field_decay.cpp
	$(CXX) $(CXXFLAGS) $< -o $@

clean:
	rm -f field_decay field.csv
