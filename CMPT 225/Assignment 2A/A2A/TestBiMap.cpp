// Seyed Arad Shojaee, 301556801, This code is done by me for the purpose of CMPT 225 course. Assignment2 part A
// This code is the test file (cpp) file for our TestBiMap.h and all its functions...


#include <iostream>
#include "BiMap.h"

using namespace std;

int main() {
    BiMap<int, char> bimap;

    // Insert 5 pairs of keys and values chars
    bimap.insert(1, 'A');
    bimap.insert(2, 'B');
    bimap.insert(3, 'C');
    bimap.insert(4, 'D');
    bimap.insert(5, 'E');
    cout << "Value for key 5 is " << bimap.getVal(5) << endl; // E

    bimap.ddisplay();  // will show A to E

    cout<<("---------------------------------")<<endl;
    // Check the contains functionality
    cout << "key 1 (first): " << bimap.containsKey(1) << endl; // 1 because it exists
    cout << "The value 'A': " << bimap.containsVal('A') << endl; // 1 because it exists

    // Check the size
    cout << "Size of BiMap: " << bimap.getSize() << endl; // 5
    cout<<("---------------------------------")<<endl;

    // Check getVal and getKey functions
    cout << "Value for key 2 is " << bimap.getVal(2) << endl; // B
    cout << "Key for value 'C' is " << bimap.getKey('C') << endl; // 3

    // Try the removeKey
    bimap.removeKey(1);
    cout << "key 1 after removal is " << bimap.containsKey(1) << endl; // 0 because it's false now
    bimap.ddisplay();  // will show B to E
    cout<<("---------------------------------")<<endl;


    // Check the size
    cout << "Size of BiMap: " << bimap.getSize() << endl; // 4

    // Try the removeVal
    bimap.removeVal('B');
    cout << "value 'B' after removal is " << bimap.containsVal('B') << endl; // 0 because it's false now
    bimap.ddisplay();  // will show C to E
    cout<<("---------------------------------")<<endl;


    // Return and get the size
    cout << "Size of BiMap: " << bimap.getSize() << endl; // 3

    bimap.makeEmpty();
    bimap.ddisplay();  // wil have nothing in it
    cout<<("---------------------------------")<<endl;

    return 0;


}
