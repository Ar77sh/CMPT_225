# Seyed Arad Shojaee, 301556801, This code is done by me for the purpose of CMPT 225 course. Assignment1 part B
#This code is the make file to run 4 cpp files without crashing after the first one aborts

all: Test  # Main target

# Compile the executable
Test: AvlTree.h BinarySearchTree.h RedBlackTree.h main.cpp dsexceptions.h
	g++ -Wall -o Test main.cpp

# Clean up the compiled files
clean:
	rm -f Test
