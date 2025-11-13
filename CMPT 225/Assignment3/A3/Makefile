all: PQ  # Main target

# Compile the executable
PQ: IndPQ.h test_IndPQ.cpp
	g++ -Wall -o PQ test_IndPQ.cpp

# Clean up the compiled files
clean:
	rm -f PQ
