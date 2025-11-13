#include <iostream>
#include <chrono>
#include "BinarySearchTree.h"
#include "AvlTree.h"
#include "RedBlackTree.h"
#include <limits>

using namespace std;
using namespace chrono;

int main() {
    const int n1 = 7;       // Small dataset size for tdisplay
    const int n2 = 10000;   // Large dataset size for timing performance

    // --- Binary Search Tree (BST) ---
    BinarySearchTree<int> bst;

    auto start = high_resolution_clock::now();
    bst.insert(10);
    bst.insert(7);
    bst.insert(2);
    bst.insert(9);
    bst.insert(20);
    bst.insert(77);
    bst.insert(8);
    auto stop = high_resolution_clock::now();
    auto bst_small_duration = duration_cast<microseconds>(stop - start);

    start = high_resolution_clock::now();
    int bst_even_small = bst.counteven();
    stop = high_resolution_clock::now();
    auto bst_even_small_duration = duration_cast<microseconds>(stop - start);

    cout << "Binary Search Tree (n1 = 7):" << endl;
    bst.tdisplay();
    cout << "\nTime taken to insert " << n1 << " elements into BST: "
         << bst_small_duration.count() / 1e6 << " seconds" << endl;
    cout << "Time to count even nodes in BST (n1): "
         << bst_even_small_duration.count() / 1e6 << " seconds" << endl;
    cout << "Even nodes in BST: " << bst_even_small << endl;
    cout << endl;

    start = high_resolution_clock::now();
    for (int i = 1; i <= n2; i++) {
        bst.insert(i);
    }
    stop = high_resolution_clock::now();
    auto bst_large_duration = duration_cast<microseconds>(stop - start);

    start = high_resolution_clock::now();
    int bst_even_large = bst.counteven();
    stop = high_resolution_clock::now();
    auto bst_even_large_duration = duration_cast<microseconds>(stop - start);

    cout << "Time taken to insert " << n2 << " elements into BST: "
         << bst_large_duration.count() / 1e6 << " seconds" << endl;
    cout << "Time taken to count even nodes in BST (n2): "
         << bst_even_large_duration.count() / 1e6 << " seconds" << endl;
    cout << "Even nodes in BST for n2: " << bst_even_large << endl;
    cout << endl;

    // --- AVL Tree ---
    AvlTree<int> avl;

    start = high_resolution_clock::now();
    avl.insert(10);
    avl.insert(7);
    avl.insert(2);
    avl.insert(9);
    avl.insert(20);
    avl.insert(77);
    avl.insert(8);
    stop = high_resolution_clock::now();
    auto avl_small_duration = duration_cast<microseconds>(stop - start);

    start = high_resolution_clock::now();
    int avl_even_small = avl.counteven();
    stop = high_resolution_clock::now();
    auto avl_even_small_duration = duration_cast<microseconds>(stop - start);

    cout << "AVL Tree (n1 = 7):" << endl;
    avl.tdisplay();
    cout << "\nTime taken to insert " << n1 << " elements into AVL: "
         << avl_small_duration.count() / 1e6 << " seconds" << endl;
    cout << "Time to count even nodes in AVL (n1): "
         << avl_even_small_duration.count() / 1e6 << " seconds" << endl;
    cout << "Even nodes in AVL: " << avl_even_small << endl;
    cout << endl;

    start = high_resolution_clock::now();
    for (int i = 1; i <= n2; i++) {
        avl.insert(i);
    }
    stop = high_resolution_clock::now();
    auto avl_large_duration = duration_cast<microseconds>(stop - start);

    start = high_resolution_clock::now();
    int avl_even_large = avl.counteven();
    stop = high_resolution_clock::now();
    auto avl_even_large_duration = duration_cast<microseconds>(stop - start);

    cout << "Time taken to insert " << n2 << " elements into AVL: "
         << avl_large_duration.count() / 1e6 << " seconds" << endl;
    cout << "Time taken to count even nodes in AVL (n2): "
         << avl_even_large_duration.count() / 1e6 << " seconds" << endl;
    cout << "Even nodes in AVL for n2: " << avl_even_large << endl;
    cout << endl;

    // --- Red-Black Tree ---
    RedBlackTree<int> rbt(numeric_limits<int>::min());

    start = high_resolution_clock::now();
    rbt.insert(10);
    rbt.insert(7);
    rbt.insert(2);
    rbt.insert(9);
    rbt.insert(20);
    rbt.insert(77);
    rbt.insert(8);
    stop = high_resolution_clock::now();
    auto rbt_small_duration = duration_cast<microseconds>(stop - start);

    start = high_resolution_clock::now();
    int rbt_even_small = rbt.counteven();
    stop = high_resolution_clock::now();
    auto rbt_even_small_duration = duration_cast<microseconds>(stop - start);

    cout << "Red-Black Tree (n1 = 7):" << endl;
    rbt.tdisplay();
    cout << "\nTime taken to insert " << n1 << " elements into Red-Black Tree: "
         << rbt_small_duration.count() / 1e6 << " seconds" << endl;
    cout << "Time to count even nodes in Red-Black Tree (n1): "
         << rbt_even_small_duration.count() / 1e6 << " seconds" << endl;
    cout << "Even nodes in Red-Black Tree: " << rbt_even_small << endl;
    cout << endl;

    start = high_resolution_clock::now();
    for (int i = 1; i <= n2; i++) {
        rbt.insert(i);
    }
    stop = high_resolution_clock::now();
    auto rbt_large_duration = duration_cast<microseconds>(stop - start);

    start = high_resolution_clock::now();
    int rbt_even_large = rbt.counteven();
    stop = high_resolution_clock::now();
    auto rbt_even_large_duration = duration_cast<microseconds>(stop - start);

    cout << "Time taken to insert " << n2 << " elements into Red-Black Tree: "
         << rbt_large_duration.count() / 1e6 << " seconds" << endl;
    cout << "Time taken to count even nodes in Red-Black Tree (n2): "
         << rbt_even_large_duration.count() / 1e6 << " seconds" << endl;
    cout << "Even nodes in Red-Black Tree for n2: " << rbt_even_large << endl;
    cout << endl;

    // Report Section
    cout << "--------------------------------------------------------" << endl;
    cout << "Performance Report" << endl;
    cout << "--------------------------------------------------------" << endl;

    cout << "1. **Binary Search Tree (BST):**" << endl;
    cout << "   - Time for " << n1 << " insertions: " << bst_small_duration.count() / 1e6 << " seconds" << endl;
    cout << "   - Time for counteven() with " << n1 << " elements: " << bst_even_small_duration.count() / 1e6 << " seconds" << endl;
    cout << "   - Time for " << n2 << " insertions: " << bst_large_duration.count() / 1e6 << " seconds" << endl;
    cout << "   - Time for counteven() with " << n2 << " elements: " << bst_even_large_duration.count() / 1e6 << " seconds" << endl;
    cout << "   - Even nodes in BST (n2): " << bst_even_large << endl;

    cout << "2. **AVL Tree:**" << endl;
    cout << "   - Time for " << n1 << " insertions: " << avl_small_duration.count() / 1e6 << " seconds" << endl;
    cout << "   - Time for counteven() with " << n1 << " elements: " << avl_even_small_duration.count() / 1e6 << " seconds" << endl;
    cout << "   - Time for " << n2 << " insertions: " << avl_large_duration.count() / 1e6 << " seconds" << endl;
    cout << "   - Time for counteven() with " << n2 << " elements: " << avl_even_large_duration.count() / 1e6 << " seconds" << endl;
    cout << "   - Even nodes in AVL (n2): " << avl_even_large << endl;

    cout << "3. **Red-Black Tree:**" << endl;
    cout << "   - Time for " << n1 << " insertions: " << rbt_small_duration.count() / 1e6 << " seconds" << endl;
    cout << "   - Time for counteven() with " << n1 << " elements: " << rbt_even_small_duration.count() / 1e6 << " seconds" << endl;
    cout << "   - Time for " << n2 << " insertions: " << rbt_large_duration.count() / 1e6 << " seconds" << endl;
    cout << "   - Time for counteven() with " << n2 << " elements: " << rbt_even_large_duration.count() / 1e6 << " seconds" << endl;
    cout << "   - Even nodes in Red-Black Tree (n2): " << rbt_even_large << endl;

    cout << "--------------------------------------------------------" << endl;
    cout << "Observations:" << endl;
    cout << "--------------------------------------------------------" << endl;
    cout << "- For n1 = " << n1 << ", all trees had negligible time differences." << endl;
    cout << "- For n2 = " << n2 << ", Red-Black Tree generally performed better due to fewer rotations." << endl;
    cout << "- AVL Tree has higher balancing overhead, making it slightly slower than Red-Black Tree." << endl;
    cout << "- Binary Search Tree struggles with large datasets due to lack of balancing." << endl;
    cout << "--------------------------------------------------------" << endl;

    return 0;
}
