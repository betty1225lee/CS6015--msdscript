# Define the compiler and compilation flags
CXX = c++
CXXFLAGS = -std=c++11


# The final executable target
# Links main.o and cmdline.o to create the msdscript executable
msdscript: main.o cmdline.o expr.o tests.o
	$(CXX) $(CXXFLAGS) -o msdscript main.o cmdline.o expr.o tests.o

# Rule to compile main.cpp into main.o
# Depends on main.cpp and the header file
main.o: main.cpp cmdline.hpp expr.hpp
	$(CXX) $(CXXFLAGS) -c main.cpp

# Rule to compile cmdline.cpp into cmdline.o
# Depends on cmdline.cpp and the header file
cmdline.o: cmdline.cpp cmdline.hpp catch.h
	$(CXX) $(CXXFLAGS) -c cmdline.cpp

expr.o: expr.cpp expr.hpp
	$(CXX) $(CXXFLAGS) -c expr.cpp

tests.o: tests.cpp catch.h expr.hpp
	$(CXX) $(CXXFLAGS) -c tests.cpp

# Target to remove compiled files (run using 'make clean')
.PHONY: clean
clean:
	rm -f *.o msdscript
