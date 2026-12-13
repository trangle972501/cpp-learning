#include <vector>
#include <iostream>
using namespace std;

int main() {

    // ========================= Basic Vector Operations =========================

    vector<int> v; // Create an empty vector of integers
    vector<int> a(5); // Create a vector of integers with 5 elements, initialized to 0
    vector<int> b(5, 10); // Create a vector of integers with 5 elements, each initialized to 10
    vector<int> c{1, 2, 3, 4, 5}; // Create a vector of integers with elements 1, 2, 3, 4, and 5
    vector<int> d(c.begin(), c.end()); // Create a vector of integers by copying elements from vector c

    v.push_back(1); // Add the integer 1 to the end of vector v
    v.push_back(2); // Add the integer 2 to the end of vector v
    v.pop_back(); // Remove the last element from vector v

    cout << "Size of vector v: " << v.size() << endl; // Output the size of vector v
    cout << v.empty() << endl; // Output whether vector v is empty (0 for false, 1 for true)
    cout << v.front() << " " << v.back() << endl; // Output the first and last element of vector v

    v[0] = 10; // Set the first element of vector v to 10
    v.at(0) = 20; // Set the first element of vector v to 20 using the at() method, throws an exception std::out_of_range if the index is out of bounds
    v.clear(); // Remove all elements from vector v

    // ========================= Vector Looping =========================
    vector<int> loop_vector{1, 2, 3, 4, 5};
    
    // Loop through the vector using a index-based for loop
    for (size_t i = 0; i < loop_vector.size(); ++i) {
        cout << loop_vector[i] << " ";
    }
    cout << endl;

    // Loop through the vector using an iterator
    for (vector<int>::iterator it = loop_vector.begin(); it != loop_vector.end(); ++it) {
        cout << *it << " "; // Access elements using an iterator
    }
    cout << endl;

    // Loop through the vector using a range-based for loop
    for (int num : loop_vector) {
        cout << num << " ";
    }
    cout << endl;

    // ========================= Vector adding and Removing Elements =========================

    vector<int> add_remove_vector{1, 2, 3, 4, 5};

    // Adding elements
    add_remove_vector.push_back(6); // Add 6 to the end
    add_remove_vector.insert(add_remove_vector.begin() + 1, 7); // Insert 7 at index 1 -> {1, 7, 2, 3, 4, 5, 6}
    add_remove_vector.insert(add_remove_vector.begin() + 3, 100); // Insert 100 at index 3 -> {1, 7, 2, 100, 3, 4, 5, 6}

    // Removing elements
    add_remove_vector.erase(add_remove_vector.begin() + 2); // Remove element at index 2 -> {1, 7, 2, 100, 3, 4, 5}
    add_remove_vector.erase(add_remove_vector.begin() + 1, add_remove_vector.begin() + 4); // Remove elements from index 1 to 3 -> {1, 4, 5, 6}
    add_remove_vector.erase(add_remove_vector.begin()); // Remove the first element -> {4, 5, 6}
    add_remove_vector.pop_back(); // Remove the last element -> {4, 5}

    #include <algorithm> // For std::remove
    // Remove all occurrences of a specific value (e.g., 4)
    add_remove_vector.erase(std::remove(add_remove_vector.begin(), add_remove_vector.end(), 4), add_remove_vector.end());   

    // Display the modified vector
    for (int num : add_remove_vector) {
        cout << num << " ";
    }
    cout << endl;

    // ========================= Size, capacity, reserve =========================
    vector<int> size_capacity_vector;
    cout << "Size: " << size_capacity_vector.size() << endl; // Output: Size: 0 0

    for(int i = 0; i < 10; ++i) {
        size_capacity_vector.push_back(i);
        cout << "Size: " << size_capacity_vector.size() << ", Capacity: " << size_capacity_vector.capacity() << endl;
    }
    /* Output:
        Size: 0
        Size: 1, Capacity: 1
        Size: 2, Capacity: 2
        Size: 3, Capacity: 4
        Size: 4, Capacity: 4
        Size: 5, Capacity: 8
        Size: 6, Capacity: 8
        Size: 7, Capacity: 8
        Size: 8, Capacity: 8
        Size: 9, Capacity: 16
        Size: 10, Capacity: 16
    */
   size_capacity_vector.reserve(20); // Reserve space for 20 elements (cấp sẵn bộ nhớ, không thay đổi size)
   cout << "After reserving space for 20 elements, Capacity: " << size_capacity_vector.capacity() << endl; // Output: Capacity: 20
   size_capacity_vector.shrink_to_fit(); // Reduce capacity to fit current size
   cout << "After shrinking to fit, Capacity: " << size_capacity_vector.capacity() << endl; // Output: Capacity: 10

   // ========================= Vector của vector (ma trận 2D):  =========================
   int rows = 3;
   int cols = 4;
   vector<vector<int>> matrix_2d(rows, vector<int>(cols, 0)); // Create a 3x4 matrix initialized with 0

   // Accessing elements
   matrix_2d[0][0] = 1;
   matrix_2d[1][1] = 2;
   matrix_2d[2][2] = 3;

   // Displaying the 2D matrix
   for (const auto& row : matrix_2d) {
       for (int elem : row) {
           cout << elem << " ";
       }
       cout << endl;
   }

    return 0;
}