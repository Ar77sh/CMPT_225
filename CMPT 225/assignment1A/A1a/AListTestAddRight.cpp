// Seyed Arad Shojaee, 301556801, This code is done by me for the purpose of CMPT 225 course. Assignment1 part B
// This code is for checking the add right function

#include "AList.h"

int main()
{   // I introduce the type to be a char, and then add lerightft 13 times, i expect my assert to abort given that the list is full after 12
    AList<char> list;

   list.addRight('A');
   list.addRight('B');
   list.addRight('C');
   list.addRight('D');
   list.addRight('E');
   list.addRight('F');
   list.addRight('G');
   list.addRight('H');
   list.addRight('I');
   list.addRight('K');
   list.addRight('L');
   list.addRight('M');


   list.addRight('P');

   
    
}
