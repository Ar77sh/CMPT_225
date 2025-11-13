// Seyed Arad Shojaee, 301556801, This code is done by me for the purpose of CMPT 225 course. Assignment2 part A
// This code is the header file for our quadraticprobing.h and all its functions...

#ifndef QUADRATIC_PROBING_H
#define QUADRATIC_PROBING_H

//add all the includes
#include <vector>       // Include for std::vector
#include <algorithm>    // Include for std::algorithm
#include <functional>   // Include for std::hash
#include <string>       // Include for std::string
using namespace std;

// this  is the function to find the next prime number greater than or equal to n
int nextPrime(int n);

// initialize the QuadraticProbing Hash table class
template <typename HashedObj>
class HashTable {
public:
    // define the constructor: Initializes the hash table with a given size (default is 101)
    explicit HashTable(int size = 101) : array(nextPrime(size)) {
        makeEmpty(); // Initialize all entries as EMPTY so that we can fill em up, and our enum knows empty
    }

    // Check if the hash table contains the given element
    bool contains(const HashedObj& x) const {
        return isActive(findPos(x)); // Check if the position is ACTIVE means that position in in use
    }

    // Clear the hash table by marking all entries as EMPTY so our enum knows
    void makeEmpty() {
        currentSize = 0; // Reset the size to 0
        for (auto& entry : array)// use a for loop to make empty and mark everything empty
            entry.info = EMPTY; // Mark each entry as EMPTY
    }

    // Insert an element into the hash table
    bool insert(const HashedObj& x) { 
        // locate the position for the element using quadratic probing
        size_t currentPos = findPos(x);// use findpos to find the location
        if (isActive(currentPos)) 
            return false; // If the position is already ACTIVE, insertion fails

        // If the position is not DELETED, increment the size
        if (array[currentPos].info != DELETED)
            ++currentSize;// increment the size 

        // Insert the element and mark the position as ACTIVE
        array[currentPos].element = x;// x is our place holdere for the value 
        array[currentPos].info = ACTIVE;// mark it active

        // Rehash if the table is more than half full
        if (currentSize > array.size() / 2)
            rehash();

        return true; // Return true to indicate successful insertion
    }

    // Insert an element using move semantics
    bool insert(HashedObj&& x) { 
        // Find the position for the element using quadratic probing
        size_t currentPos = findPos(x);
        if (isActive(currentPos))
            return false; // If the position is already ACTIVE, insertion fails

        // If the position is not DELETED, increment the size
        if (array[currentPos].info != DELETED)
            ++currentSize;

        // Move the element and mark the position as ACTIVE
        array[currentPos] = std::move(x);
        array[currentPos].info = ACTIVE;

        // Rehash if the table is more than half full
        if (currentSize > array.size() / 2)
            rehash();

        return true; // Return true to indicate successful insertion
    }

    // Remove an element from the hash table
    bool remove(const HashedObj& x) {
        // Find the position for the element
        size_t currentPos = findPos(x);
        if (!isActive(currentPos))
            return false; // If the position is not ACTIVE, removal fails

        // Mark the position as DELETED
        array[currentPos].info = DELETED;
        return true; // Return true to indicate successful removal
    }

    // Enum to represent the state of a hash table entry
    enum EntryType { ACTIVE, EMPTY, DELETED };

private:
    // use struct to represent an entry in the hash table
    struct HashEntry {
        HashedObj element; // The stored element as a placeholder called hashed0bj
        EntryType info;     // The state of the entry (ACTIVE, EMPTY, DELETED)

        // Constructor for initializing an entry with an element and state
        HashEntry(const HashedObj& e = HashedObj{}, EntryType i = EMPTY)
            : element{e}, info{i} {}

        // Move constructor for initializing an entry with a moved element and state
        HashEntry(HashedObj&& e, EntryType i = EMPTY)
            : element{std::move(e)}, info{i} {}
    };

    vector<HashEntry> array; // The array of hash entries
    size_t currentSize;      // The current number of ACTIVE elements in the table

    // Check if a position in the array is ACTIVE
    bool isActive(size_t currentPos) const {
        return array[currentPos].info == ACTIVE;
    }

    // Find the position for an element using quadratic probing
    size_t findPos(const HashedObj& x) const {
        size_t offset = 1; // Offset for quadratic probing
        size_t currentPos = myhash(x); // Initial position from the hash function

        // Probe until an EMPTY position or the element is found
        while (array[currentPos].info != EMPTY &&
               array[currentPos].element != x) {
            currentPos += offset; // Compute the next probe position
            offset += 2;         // Increase the offset quadratically
            if (currentPos >= array.size())
                currentPos -= array.size(); // Wrap around if necessary
        }

        return currentPos; // Return the found position
    }

    // Rehash the table to a larger size
    void rehash() {
        vector<HashEntry> oldArray = array; // Save the old array

        // Create a new array with double the size (next prime number)
        array.resize(nextPrime(2 * oldArray.size()));
        for (auto& entry : array)
            entry.info = EMPTY; // Mark all entries as EMPTY

        // Copy ACTIVE elements from the old array to the new array
        currentSize = 0;
        for (auto& entry : oldArray)
            if (entry.info == ACTIVE)
                insert(std::move(entry.element));
    }

    // Hash function to compute the initial position for an element
    size_t myhash(const HashedObj& x) const {
        static hash<HashedObj> hf; // Static hash function object
        return hf(x) % array.size(); // Compute hash and map to array size
    }
};

#endif