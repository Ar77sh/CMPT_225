#include "AList.h"

int main()
{
    AList<char> list;

    list.addRight('A');
    list.addRight('B');
    list.addLeft('C');
    list.addLeft('D'); 
    list.addRight('E');
    list.addRight('F');
    list.addLeft('G');
    list.addLeft('H');
    list.addRight('I');
    list.addRight('J');
    list.addLeft('K');
    list.addLeft('L');


    list.display(); // A,B, ... all the way to L
    list.ddisplay();
    cout << "Remove Left: " << list.removeLeft() << endl; // remove from left
    cout << "Remove Right: " << list.removeRight() << endl; // remove from right
    cout << "Remove Left: " << list.removeLeft() << endl; // remove from left
    cout << "Remove Right: " << list.removeRight() << endl; // remove from right

    list.display(); // display 8 of them
    list.ddisplay(); // desipaly everything and the empty slots

    list.clear();
    list.display(); // empty
    list.ddisplay(); //
    return 0;
}
