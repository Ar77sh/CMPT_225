// Seyed Arad Shojaee, 301556801, This code is done by me for the purpose of CMPT 225 course. Assignment2 part A
// This code is the header file for our bimap.h and all its functions...

#ifndef BIMAP_H
#define BIMAP_H

#include "QuadraticProbing.h"  // Include the hash table implementation
#include <stdexcept>           // Include standard exception handling
#include <iostream>            // Include for std::cout
#include <vector>              // Include for std::vector
#include <utility>             // Include for std::pair

// Bi-directional map (BiMap) implementation using two hash tables
// Allows lookup in both key-to-value and value-to-key directions
template <typename KeyType, typename ValType>
class BiMap {
public: // public stuff
    // define constructor: Initializes the BiMap with empty hash tables and sets size to zero
    BiMap() : keyToValTable(), valToKeyTable(), currentSize(0) {}

    // Clears the BiMap by emptying both hash tables and resetting size
    void makeEmpty() { // use make empty defined it our hash class to clear everything
        keyToValTable.makeEmpty(); // Clear the key-to-value hash table
        valToKeyTable.makeEmpty(); // Clear the value-to-key hash table
        currentSize = 0;          // Reset the size to zero
        keyValuePairs.clear();    // Clear the vector storing key-value pairs
    }

    // function to get the number of key-value pairs in the BiMap
    int getSize() const { // find the size
        return currentSize; // Return the current size of the BiMap
    }

    // Inserts a key-value pair into the BiMap
    bool insert(const KeyType &key, const ValType &val) {
        // Check if the key or value already exists in the BiMap
        if (keyToValTable.contains(key) || valToKeyTable.contains(val)) {
            return false; // If key or value already exists, insertion fails
        }
        // Insert the key into the key-to-value hash table
        keyToValTable.insert(key);
        // Insert the value into the value-to-key hash table
        valToKeyTable.insert(val);
        // Store the key-value pair in the vector
        keyValuePairs.push_back({key, val});
        currentSize++; // Increment the size of the BiMap
        return true;   // Return true to indicate successful insertion
    }

    // Checks if a given key exists in the BiMap
    bool containsKey(const KeyType &key) const {
        return keyToValTable.contains(key); // Check if the key exists in the key-to-value hash table
    }

    // Checks if a given value exists in the BiMap
    bool containsVal(const ValType &val) const {
        return valToKeyTable.contains(val); // Check if the value exists in the value-to-key hash table
    }

    // Removes a key and its associated value from the BiMap
    bool removeKey(const KeyType &key) {
        // Check if the key exists in the BiMap
        if (!containsKey(key)) {
            return false; // If the key does not exist, removal fails
        }
        // Retrieve the value associated with the key
        ValType val = getVal(key);
        // Remove the key from the key-to-value hash table
        keyToValTable.remove(key);
        // Remove the value from the value-to-key hash table
        valToKeyTable.remove(val);
        // Remove the key-value pair from the vector
        for (auto it = keyValuePairs.begin(); it != keyValuePairs.end(); ++it) {
            if (it->first == key) {
                keyValuePairs.erase(it);
                break;
            }
        }
        currentSize--; // Decrement the size of the BiMap
        return true;   // Return true to indicate successful removal
    }

    // Removes a value and its associated key from the BiMap
    bool removeVal(const ValType &val) {
        // Check if the value exists in the BiMap
        if (!containsVal(val)) {
            return false; // If the value does not exist, removal fails
        }
        // Retrieve the key associated with the value
        KeyType key = getKey(val);
        // Remove the value from the value-to-key hash table
        valToKeyTable.remove(val);
        // Remove the key from the key-to-value hash table
        keyToValTable.remove(key);
        // Remove the key-value pair from the vector
        for (auto it = keyValuePairs.begin(); it != keyValuePairs.end(); ++it) {
            if (it->second == val) {
                keyValuePairs.erase(it);
                break;
            }
        }
        currentSize--; // Decrement the size of the BiMap
        return true;   // Return true to indicate successful removal
    }

    // Retrieves the value associated with a given key
    const ValType &getVal(const KeyType &key) const {
        // Search for the key in the vector of key-value pairs
        for (const auto &pair : keyValuePairs) {
            if (pair.first == key) {
                return pair.second; // Return the value associated with the key
            }
        }
        throw std::out_of_range("Key not found"); // Throw exception if the key is not found
    }

    // Retrieves the key associated with a given value
    const KeyType &getKey(const ValType &val) const {
        // Search for the value in the vector of key-value pairs
        for (const auto &pair : keyValuePairs) {
            if (pair.second == val) {
                return pair.first; // Return the key associated with the value
            }
        }
        throw std::out_of_range("Value not found"); // Throw exception if the value is not found
    }

    // Simple display function to print key-value pairs
    void ddisplay() const {
        std::cout << "Key-Value Pairs in BiMap:" << std::endl;
        // Iterate over the vector of key-value pairs and print each pair
        for (const auto &pair : keyValuePairs) {
            std::cout << "Key: " << pair.first << ", Value: " << pair.second << std::endl;
        }
        std::cout << "size is "<<currentSize<<endl;
    }

private:
    HashTable<KeyType> keyToValTable; // Hash table to map keys to values
    HashTable<ValType> valToKeyTable; // Hash table to map values to keys
    std::vector<std::pair<KeyType, ValType>> keyValuePairs; // Vector to store key-value pairs
    int currentSize; // Current number of key-value pairs in the BiMap
};

#endif