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

   // ========================= Sắp xếp, tìm kiếm với <algorithm>  =========================
   #include <algorithm>
   vector<int> sort_search_vector{5, 2, 9, 1, 5, 6};
   sort(sort_search_vector.begin(), sort_search_vector.end()); // Sort the vector in ascending order 
    sort(sort_search_vector.begin(), sort_search_vector.end(), greater<int>()); // Sort the vector in descending order

    auto it = find(sort_search_vector.begin(), sort_search_vector.end(), 5); // Find the first occurrence of 5
    if (it != sort_search_vector.end()) {
        cout << "Found 5 at index: " << distance(sort_search_vector.begin(), it) << endl; // Output the index of the found element
    } else {
        cout << "5 not found in the vector." << endl;
    }

    // Tim kiem nhi phan (binary search) trong vector đã được sắp xếp
    bool has5 = binary_search(sort_search_vector.begin(), sort_search_vector.end(), 5); // Returns true if 5 is found
    cout << "Binary search for 5: " << (has5 ? "Found" : "Not Found") << endl;
    auto pos = lower_bound(sort_search_vector.begin(), sort_search_vector.end(), 5); // Returns an iterator to the first element not less than 5
    if (pos != sort_search_vector.end()) {
        cout << "Lower bound for 5 is at index: " << distance(sort_search_vector.begin(), pos) << endl;
    } else {
        cout << "Lower bound for 5 not found." << endl;
    }

    // ========================= emplace_back and vector objects =========================
    struct Person {
        string name;
        int age;
        Person(string n, int a) : name(n), age(a) {}
    };

    vector<Person> people;
    people.push_back(Person("An", 30)); // tạo object tạm rồi sao chép/di chuyển
    people.emplace_back("Binh", 30); // tạo trực tiếp trong vector, hiệu quả hơn

    vector<string> names;
    string s = "Long characters.......";
    names.push_back(std::move(s)); // Move the string into the vector, s becomes empty
    cout << "After move, s: '" << s << "'" << endl; // Output: After move, s: ''

    // ========================= Quy tắc vô hiệu hóa iterator và reference =========================
    vector<int> iter_ref_vector{1, 2, 3, 4, 5};
    int& first = iter_ref_vector[0]; // Reference to the first element
    iter_ref_vector.push_back(6); // This may invalidate the reference 'first' if the vector resizes
    cout << "After push_back, first: " << first << endl; // Undefined behavior if 'first' is invalidated

    /*
        Sau khi push_back, insert, reserve hoặc resize làm capacity thay đổi, 
        toàn bộ iterator, pointer và reference tới phần tử đều có thể bị vô hiệu hóa. 
        Với erase, các iterator tại và sau vị trí xóa bị vô hiệu hóa.
     */
    // Cách xóa an toàn khi duyệt:
    // Delete all even numbers from the vector while iterating
    for (auto it = iter_ref_vector.begin(); it != iter_ref_vector.end(); ) {
        if (*it % 2 == 0) {
            it = iter_ref_vector.erase(it); // erase returns the next valid iterator
        } else {
            ++it; // Only increment if not erasing
        }
    }
    // Or using erase_if (C++20)
    //std::erase_if(iter_ref_vector, [](int x) { return x % 2 == 0; });

    return 0;
}