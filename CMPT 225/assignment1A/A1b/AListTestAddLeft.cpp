// Seyed Arad Shojaee, 301556801, This code is done by me for the purpose of CMPT 225 course. Assignment1 part B
// This code is for checking the add emove left function

#include "AList.h"

int main()
{   // I introduce the type to be a char, and then add left 13 times, i expect my assert to abort given that the list is full after 12
    AList<char> list;

   list.addLeft('A');
   list.addLeft('B');
   list.addLeft('C');
   list.addLeft('D');
   list.addLeft('E');
   list.addLeft('F');
   list.addLeft('G');
   list.addLeft('H');
   list.addLeft('I');
   list.addLeft('K');
   list.addLeft('L');
   list.addLeft('M');


   list.addLeft('P');



   
    
}
