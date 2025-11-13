#ifndef INDPQ_H
#define INDPQ_H

#include <iostream>
#include <vector>
#include <unordered_map>
#include <string>


class IndPQ {// class definition
    private:
        // making the struct that has a node in the heap
        struct Node {
            std::string taskid;  // declaring the identifier for the task
            int priority;        // Priority value (lower means higher priority)
            Node(std::string id, int p) : taskid(id), priority(p) {} // defining the Constructor
        };
    
        std::vector<Node> heap;  // use Min-heap to store tasks based on priority
        std::unordered_map<std::string, int> M; // mapping the taskid to its index in the heap
    
        
        void percolate_up(int index);          // define move a node up the heap
        void percolate_down(int index);        // define move a node down the heap
        void swap_nodes(int i, int j);         // define a swap method
    
    public:
        IndPQ() = default;                     // make the default constructor
    
        
        void insert(const std::string &taskid, int p);   // make the insert 
        std::string deleteMin();                         // deletemin function 
        std::string getMin();                            // return the min
        void updatePriority(const std::string &taskid, int p); // priority update
        void remove(const std::string &taskid);          // Remove a task by ID
    
        
        bool isEmpty() const;              // Check if queue is empty
        int size() const;                  // Get number of tasks in queue
        void clear();                      // Remove all tasks from queue
        void display() const;              // Print contents of the heap
        void ddisplay() const;             // Print contents of the heap and the map (for debugging)
    };
    
    
    void IndPQ::swap_nodes(int i, int j) {      // defining the swap function 
        std::swap(heap[i], heap[j]);                  // Swapping nodes in the heap
        M[heap[i].taskid] = i;                         // Updating index of first task in map
        M[heap[j].taskid] = j;                         // Updating index of second task in map
    }
    
    
    void IndPQ::percolate_up(int index) {
        while (index > 0) {
            int parent = (index - 1) / 2;              // Get parent index
            if (heap[index].priority >= heap[parent].priority) break; //  if heap property holds we stop if not continue meaninf if the parent is bigger than the child
            swap_nodes(index, parent);                 // swap the parent and child
            index = parent;                            // Move up
        }
    }
    
    
    void IndPQ::percolate_down(int index) {
        int size = heap.size();
        while (2 * index + 1 < size) {                 // while there is at least a child
            int left = 2 * index + 1;                  // get the left child index
            int right = 2 * index + 2;                 // get the right child index
            int smallest = left;                       // we just say left is smallest
            if (right < size && heap[right].priority < heap[left].priority) 
                smallest = right;                      // then we check if right is smaller than the left 
            if (heap[index].priority <= heap[smallest].priority) break; //  if heap property holds we stop if not continue meaning if the parent is bigger than the child
            swap_nodes(index, smallest);               // Swap with smaller child
            index = smallest;                          // Move down
        }
    }
    
 
    void IndPQ::insert(const std::string &taskid, int p) {
        if (M.find(taskid) != M.end()) return;         // Dif we have it we dont insert
        heap.emplace_back(taskid, p);                  //  we add the new one to the end
        int index = heap.size() - 1;                   // Index of the new node
        M[taskid] = index;                             // Add to map
        percolate_up(index);                           // Restore heap property
    }
    
    // Removes and returns the task with the highest priority (lowest value)
    std::string IndPQ::deleteMin() {
        if (heap.empty()) throw std::runtime_error("Priority queue is empty.");
        std::string minTask = heap[0].taskid;          // Get ID of root node (min task)
        swap_nodes(0, heap.size() - 1);                // we put the last node to the root
        M.erase(minTask);                              // get rid of the min
        heap.pop_back();                               // get rid of last node
        if (!heap.empty()) percolate_down(0);          // use percolate down to fix the heap property
        return minTask;                                // Return task ID
    }
    
    // Returns the ID of the task with the highest priority without removing it
    std::string IndPQ::getMin() {
        if (heap.empty()) throw std::runtime_error("Priority queue is empty.");
        return heap[0].taskid;                         // finding root id
    }
    
    // Updates the priority of an existing task
    void IndPQ::updatePriority(const std::string &taskid, int p) {
        if (M.find(taskid) == M.end()) return;         // task isnt found
        int index = M[taskid];                         // getting the current index
        int oldPriority = heap[index].priority;        // getting the old priority
        heap[index].priority = p;                      // change the priority
        if (p < oldPriority) percolate_up(index);      // Move up if priority decreased
        else percolate_down(index);                    // Move down if priority increased
    }
    
    // Removes a task by its ID
    void IndPQ::remove(const std::string &taskid) {
        auto it = M.find(taskid);
        if (it == M.end()) return;                     // Task not found
        int idx = it->second;                          // Get index of task
        if (idx >= 0 && static_cast<size_t>(idx) < heap.size()) {
            swap_nodes(idx, heap.size() - 1);          // Swap with last node
            heap.pop_back();                           // Remove it
            M.erase(taskid);                           // Remove from map
            if (idx < static_cast<int>(heap.size())) { // If not removing the last element
                percolate_up(idx);                     // Restore heap if needed
                percolate_down(idx);
            }
        }
    }
    
    // Returning true if the queue is empty
    bool IndPQ::isEmpty() const {
        return heap.empty();
    }
    
    // Returning the number of tasks in the queue
    int IndPQ::size() const {
        return heap.size();
    }
    
    // Clear all tasks from the queue
    void IndPQ::clear() {
        heap.clear();
        M.clear();
    }
    
    // just shows the heap in the correct order 
    void IndPQ::display() const {
        for (const auto &node : heap)
            std::cout << node.taskid << " (" << node.priority << ") ";
        std::cout << std::endl;
    }
    
    // Displaying both the heap and the map (for debugging) // the map shows the priority numbers. the heap just shows the heap
    void IndPQ::ddisplay() const {
        std::cout << "Heap: ";
        display();                                     // Show heap contents
        std::cout << "Map: ";
        for (const auto &pair : M)
            std::cout << pair.first << "->" << pair.second << " ";
        std::cout << std::endl;
    }
    
    #endif // INDPQ_H           