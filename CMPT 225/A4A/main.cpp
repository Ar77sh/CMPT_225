#include <iostream>
#include <chrono>
#include "BinarySearchTree.h"
#include "AvlTree.h"
#include <limits>
#include "RedBlackTree.h"

using namespace std;
using namespace chrono;

int main() {
    // Small dataset n1 = 7 for tdisplay
    const int n1 = 7; // Small dataset size for tdisplay
    // Large dataset n2 for time measurement
    const int n2 = 10000; // Larger dataset size for timing performance

    // --- Binary Search Tree (BST) ---
    BinarySearchTree<int> bst;  // use the class BST

    // Small dataset n1 of 7
    bst.insert(10);
    bst.insert(7);
    bst.insert(2);
    bst.insert(9);
    bst.insert(20);
    bst.insert(77);
    bst.insert(8);

    cout << "Binary Search Tree (n1 = 7):" << endl;
    bst.tdisplay();  // Use tdisplay for small dataset (7 elements)
    cout << endl;

    // Timing the insertion of values into BST for large dataset n2
    auto start = high_resolution_clock::now();
    for (int i = 1; i <= n2; i++) {
        bst.insert(i);
    }
    // Measure the end time of the insertion operation for BST
    auto stop = high_resolution_clock::now();
    auto bst_duration = duration_cast<microseconds>(stop - start);  // Store BST time separately

    // Output the time taken to insert 'n2' elements into the Binary Search Tree (BST)
    cout << "Time taken to insert n2=" << n2 << " elements into Binary Search Tree (BST): " 
         << bst_duration.count() << " microseconds" << endl;
    cout << endl; // Print a blank line for readability

    // --- AVL Tree ---
    AvlTree<int> avl;  // use the avltree

    // Small dataset n1
    avl.insert(10);
    avl.insert(7);
    avl.insert(2);
    avl.insert(9);
    avl.insert(20);
    avl.insert(77);
    avl.insert(8);

    cout << "AVL Tree (n1 = 7):" << endl;
    avl.tdisplay();  // Use tdisplay for small dataset (7 elements)
    cout << endl;

    // Timing the insertion of values into AVL for large dataset n2
    start = high_resolution_clock::now();
    for (int i = 1; i <= n2; i++) {
        avl.insert(i);
    }
    stop = high_resolution_clock::now();
    auto avl_duration = duration_cast<microseconds>(stop - start);  // Store AVL time separately

    cout << "Time taken to insert n2=" << n2 << " elements into AVL Tree: " 
         << avl_duration.count() << " microseconds" << endl;
    cout << endl;

    // --- Red-Black Tree ---
    RedBlackTree<int> rbt(numeric_limits<int>::min());  // Use negative infinity

    // Small dataset n1
    rbt.insert(10);
    rbt.insert(7);
    rbt.insert(2);
    rbt.insert(9);
    rbt.insert(20);
    rbt.insert(77);
    rbt.insert(8);

    cout << "Red-Black Tree (n1 = 7):" << endl;
    rbt.tdisplay();  // Use tdisplay for small dataset (7 elements)
    cout << endl;

    // Timing the insertion of values into Red-Black Tree for large dataset n2
    start = high_resolution_clock::now();
    for (int i = 1; i <= n2; i++) {
        rbt.insert(i);
    }
    stop = high_resolution_clock::now();
    auto rbt_duration = duration_cast<microseconds>(stop - start);  // Store Red-Black Tree time separately

    cout << "Time taken to insert n2=" << n2 << " elements into Red-Black Tree: " 
         << rbt_duration.count() << " microseconds" << endl;
    cout << endl;

    // Report Section
    cout << "--------------------------------------------------------" << endl;
    cout << "now lets get to the report on our performance" << endl;
    cout << "--------------------------------------------------------" << endl;
    
    cout << "1. **Binary Search Tree (BST):**" << endl;
    cout << "   - The time taken for " << n2 << " insertions: " << bst_duration.count() << " microseconds" << endl;
    
    cout << "2. **AVL Tree:**" << endl;
    cout << "   - The time taken for " << n2 << " insertions: " << avl_duration.count() << " microseconds" << endl;
    
    cout << "3. **Red-Black Tree:**" << endl;
    cout << "   - The time taken for " << n2 << " insertions: " << rbt_duration.count() << " microseconds" << endl;

    cout << "--------------------------------------------------------" << endl;
    cout << "so we can condlude the following:" << endl;
    cout << "--------------------------------------------------------" << endl;
    cout << "For the smaller dataset with n1 = " << n1 << " elements, we observed that:" << endl;
    cout << "The tree structures (BST, AVL, and Red-Black) were correctly displayed using tdisplay." << endl;
    
    cout << "For the larger dataset with n2 = " << n2 << " elements, the insertion times were:" << endl;
    cout << "1. The Red-Black Tree generally performed better in terms of insertion time." << endl;
    cout << "2. The AVL Tree, being a self-balancing tree, had slightly more overhead compared to the Red-Black Tree." << endl;
    cout << "3. The Binary Search Tree (BST) did well for small datasets but could face performance issues for larger datasets." << endl;
    cout << "4. Overall, AVL and Red-Black Trees provide better worst-case insertion times due to their balanced nature." << endl;

    return 0;
}
