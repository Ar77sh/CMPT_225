#include "IndPQ.h"
#include <iostream>
using namespace std;

int main() {
    IndPQ pq;
    
    std::cout << "I will insert some tasks" << std::endl; // Inserting 8 numbers
    pq.insert("task1", 7);
    pq.insert("task2", 2);
    pq.insert("task3", 9);
    pq.insert("task4", 14);
    pq.insert("task5", 5);
    pq.insert("task6", 10);
    pq.insert("task7", 15);
    pq.insert("task8", 11);
    
    cout << "the que is: " << std::endl;
    pq.display(); // shows the heap
    pq.ddisplay();// shows the map and the priority numbers
    cout<<"-----------------\n"<<endl;

    cout << "the min task is : " << pq.getMin() << std::endl;// gives out the min task
    cout<<"-----------------\n"<<endl;

    cout << "delting min task: " << pq.deleteMin() << std::endl;// deletes the min task
    pq.display(); // shows the heap
    pq.ddisplay();// shows the map and the priority numbers
    cout<<"-----------------\n"<<endl;

    cout << "change the tast3 to 1" << std::endl;// updates the priority of the task to 1
    pq.updatePriority("task3", 1);
    pq.display(); // shows the heap
    pq.ddisplay();// shows the map and the priority numbers
    cout<<"-----------------\n"<<endl;

    cout << "get rid of task 5" << std::endl;
    pq.remove("task5");
    pq.display(); // shows the heap
    pq.ddisplay();// shows the map and the priority numbers
    cout<<"-----------------\n"<<endl;

    cout << "clear all" << std::endl;// clears all
    pq.clear();
    cout << "Queue size: " << pq.size() << std::endl;// gets the size 
    cout<<"-----------------\n"<<endl;
    
    return 0;
}
