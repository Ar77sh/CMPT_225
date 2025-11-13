// Seyed Arad Shojaee, 301556801, This code is done by me for the purpose of CMPT 225 course. Assignment2 part A
// This code is the cpp for our QuadraticProbing.cpp all its functions...

#include "QuadraticProbing.h"


bool isPrime(int n) { // Defining the function to check if a number is prime
   
    if (n == 2 || n == 3) // Base cases: 2 and 3 are prime numbers
        return true;

    if (n == 1 || n % 2 == 0)// even numbers and 1 are not prime
        return false;
    
    for (int i = 3; i * i <= n; i += 2)// Checking the division ability for odd numbers up to sqrt(n)
        if (n % i == 0)
            return false;
    
    // If no divisors were found, the number is prime
    return true;
}

// Define the function to find the next prime number greater than or equal to n
int nextPrime(int n) {
    // Ensure n is odd because even numbers are not prime
    if (n % 2 == 0)
        ++n;
    
    while (!isPrime(n)) { // Keep incrementing by 2 (to stay odd) until a prime is found
        n += 2;
    }
    
    return n; 
}
