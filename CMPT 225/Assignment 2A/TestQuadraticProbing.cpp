#include <iostream>
#include "QuadraticProbing.h"
using namespace std;

// Simple main function to test the HashTable class
int main( )
{
    HashTable<int> h1; // Create a hash table h1
    HashTable<int> h2; // Create a hash table h2

    const int NUMS = 4000; // Number of elements to insert
    const int GAP  =   37; // Gap between elements
    int i;

    cout << "Checking... (no more output means success)" << endl;

    // Insert elements into h1
    for( i = GAP; i != 0; i = ( i + GAP ) % NUMS )
        h1.insert( i );
    
    h2 = h1; // Copy h1 to h2
    
    // Remove odd elements from h2
    for( i = 1; i < NUMS; i += 2 )
        h2.remove( i );

    // Verify that even elements are still in h2
    for( i = 2; i < NUMS; i += 2 )
        if( !h2.contains( i ) )
            cout << "Contains fails " << i << endl;

    // Verify that odd elements are not in h2
    for( i = 1; i < NUMS; i += 2 )
    {
        if( h2.contains( i ) )
            cout << "OOPS!!! " <<  i << endl;
    }

    return 0;
}