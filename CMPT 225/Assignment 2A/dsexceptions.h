#ifndef DS_EXCEPTIONS_H
#define DS_EXCEPTIONS_H

// Exception class for underflow errors (e.g., popping from an empty stack)
class UnderflowException { };

// Exception class for illegal arguments passed to functions
class IllegalArgumentException { };

// Exception class for array index out of bounds errors
class ArrayIndexOutOfBoundsException { };

// Exception class for iterator out of bounds errors
class IteratorOutOfBoundsException { };

// Exception class for iterator mismatch errors
class IteratorMismatchException { };

// Exception class for uninitialized iterator errors
class IteratorUninitializedException { };

#endif