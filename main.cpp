#include <iostream> // Library for input and output operations
#include <string> // Support string manipulation

using namespace std;

int main() {
     vector<int> iter_ref_vector{1, 2, 3, 4, 5};
    int& first = iter_ref_vector[0]; // Reference to the first element
    cout << "Before push_back, first: " << first << endl; // Output the value of 'first'
    iter_ref_vector.push_back(6); // This may invalidate the reference 'first' if the vector resizes
    cout << "After push_back, first: " << first << endl; // Undefined behavior if 'first' is invalidated

   return 0;
}

