// Seyed Arad Shojaee, 301556801, This code is done by me for the purpose of CMPT 225 course. Assignment1 part B
// This code is the header file for our Alist class with all its functions

#ifndef ALIST_H
#define ALIST_H

#include <iostream>
#include <stdexcept>
#include <cassert>
using namespace std;

template <typename Object>
class AList 
{
  public:
    AList()
      {  
         theCapacity = 12;
         objects = new Object[theCapacity]; 
         theSize = 0;
         left = 0; // array index of location just before the left-most list element 
         right = 1; // array index just past the right-most list element
      }
      
    ~AList()
      { delete[] objects; }

    bool empty() const { return size() == 0; }
    int size() const { return theSize; }
    void clear()
    {
        theSize = 0;
        left = 0;
        right = 1;
    }

    // when we want to add we just dont want a full array, so if its full, it needs to abort 
    void addLeft(const Object x) // Insert a new object at the left end 
    {   //this function has the assertion to make sure it is not a full list, then adds from left and increases the size
        assert(theSize < theCapacity && "Cannot add to a full list.");// check if its full, and so i cannot add anyhting
        ++theSize;// increase the size
        objects[left] = x;//make the left to be the added  
        left = (left - 1 + theCapacity) % theCapacity; // Wrap around the left
        
    }
  // when we want to add we just dont want a full array, so if its full, it needs to abort 
    void addRight(const Object x) // Insert a new object at the right end
    {   //this function has the assertion to make sure it is not a full list, then adds from right and increases the size
        assert(theSize < theCapacity && "Cannot add to a full list.");// check if its full, and so i cannot add anyhting
        objects[right] = x;//make the right to be the added 
        right = (right + 1) % theCapacity; // Wrap around the right
        ++theSize;// increase the size
    }
  // when we want to remove we just dont want an empty array, so if its empty, it needs to abort 
    Object removeRight() // Remove and return the object at the right end
    {   //this function has the assertion to make sure it is not an empty list, then removes from right and decreases the size
        assert(!empty() && "Cannot remove from the empty list.");// check if its empty, and so i cannot add remove
        right = (right - 1 + theCapacity) % theCapacity; // Wrap around
        Object value = objects[right];// the value to be the removed so we can print out
        --theSize;// decrease size
        return value;// return a values
    }
   // when we want to remove we just dont want an empty array, so if its empty, it needs to abort 
    Object removeLeft() // Remove and return the object at the left end
    {   //this function has the assertion to make sure it is not an empty list, then removes from left and decreases the size
        assert(!empty() && "Cannot remove from the empty list.");// check if its empty, and so i cannot add remove
        --theSize;// decrease size
        left = (left + 1) % theCapacity; // Wrap around
        Object value = objects[left];// the value to be the removed so we can print out
        return value;// return 
    }

    void display() const // Print out the contents of the deque
    {
        if (empty())
        {
            cout << "<empty>" << endl;// if empty say empty
            return;
        }

        int current = (left + 1) % theCapacity;// find left, start from the next one and print up to the size
        for (int i = 0; i < theSize; ++i)
        {
            cout << objects[current] << ",";
            current = (current + 1) % theCapacity;
        }
        cout << endl;
    }

    void ddisplay() const // Print internal state for debugging
    {
        cout << "Capacity: " << theCapacity << endl;// print left right size and capacity
        cout << "Size: " << theSize << endl;
        cout << "Left: " << left << endl;
        cout << "Right: " << right << endl;
        cout << "Contents: ";
        for (int i = 0; i < theCapacity; ++i)// print all the spots
        {
            cout << objects[i] << ", ";
        }
        cout << endl;
    }

  private:
    int theSize;
    int left;
    int right;
    int theCapacity;
    Object* objects;
};

#endif