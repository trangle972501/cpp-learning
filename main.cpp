#include <iostream> // Library for input and output operations
#include <string> // Support string manipulation

using namespace std;

int main() {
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

