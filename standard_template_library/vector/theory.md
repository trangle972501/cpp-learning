# C++ Vector

- Vector là một mảng động (resizable array)
- Both Vector and arrays are data structure used to store multiple elements of the **same data type**
    - Array: Size of array cannot be modified (cannot add or remove elements from an array)
    - Vector: can grow or shrink in size as needed
- To use vector, have to include the `<vector>` header files: `#include <vector>`

## Create a Vector 
- To create a vector, use the `vector` keyword, and specify the **type** of values it should store within angle brackets `<>` and then then name of vector like: `vector<type> vectorName`
- If you want to add elements at the time of declaration, place them in a comma-seperated list, inside curly braces `{}`: `vector<string> cars = {"BWM", "Ford", "Mazda"}`

## Acceess a Vector
- You can access a vector element by refering to the index number inside square brackets `[]`
- Vectors, like arrays, are 0-indexed, meaning that `[0]` is the first element, `[1]` is the second element, and so on.
- You can access the first element of a vector with the `.front()` and the last element of a vector with the `.back()`
    - First element: `cars[0]` or `cars.front()` or `cars.at(0)`
    - Last element: `cars.back()`
- To access an element at a specified index, you can use the `.at()` function and specify the index number: `cars.at(0)`. 

**Note**: The `.at()` function is often preferred over square brackets `[]` because it lets you know if an error occurs: `cars.at(6)` *throws an error message because of trying to access an element that does not exist.*

## Change a Vector Element
- To change the value of a specific element, you can refer to the index number 
    - `cars[0] = "Opel"`
    - `cars.at() = "Opel"`

## Add Vector Elements
- To add an element to the vector, you can use the `.push_back()` function, which will **add an element at the end** of the vector.
    - `cars.push_back("Tesla")`
You can add as many elements as you want

## Remove Vector Elements
- Remove an element from the vector, you can use the `.pop_back()` function, which **removes an element from the end** of the vector:
    -  `cars.pop_back()`

**Note**: *Elements are usually only added and removed from the end of the vector. If you need to add or remove elements from both ends, it often better to use a `deque` insead of vector*

## Vector Size
- To find out how many elements a vector has, use the `.size()` function: `cars.size()`

## Check if a Vector is Empty
- The `.empty()` function returns `1` (true) if the vector is empty and `0` (false) if it contains one or more elements.

## Loop Through a Vector
- You can loop through the vector elements by using a `for` loop combined with the `.size()` function: 
    ```
    for (int i = 0; i < cars.szie(); i++) {
        ...
    }
    ```
- You can also use a **for-each loop**, which is cleaner and more readable:
    ```
    for (string car: cars) {
        ...
    }
    ```
- You can also use **Iterators** for vector looping
    ```
        # Create a vector iteratir called it 
        vector<string>::iterator it;

        for (it = cars.begin(); it != cars.end(); ++it) {
            ...
        }
    ```
# C++ vector Library

## assign(): *Fills a vector with multiple values*
### Definition and Usage
- The `assign()` function clears the contents of a vector and then fillss it with data
- There are 2 ways to specify what data should fill the vector
    1. Specify a range of data to copy from another data structure
    2. Specify a value and the number of times to repeat it
- In the first case the range of data is specified by 2 iterators which indicate the start and end of the range. The copied data will contain all of the elements from the start up to the last element before the end, not including the end itself.
- In the second case one parameter specifies the number of elements and the other parameter specifies the value of those elements
### Syntax
- One of the following:
    - `vector.assign(iterator startm iterator end);`
    - `vector.assign(size_t amount, <type> value));`
- The `size_t` data type is a non-negative integer. `<type>` refers to the type of the data that the vector contains
### Parameter Values
- **start**: Required. An iterator pointing to the start of the data range to be copied
- **end**: Required. An iterator pointing to the end of the data range to be copied. Elements up to this position will be copied, but the element at this position will not be copied.
- **amount**: Required. An integer specifying the number of elements to put into the vector
- **value**: Required. THe value to write into each element of the vector.


## at(): *Returns an indexed element from a vector*

### Definition and Usage
- The `at()` function returns a reference to an element in a vector
- **Tip**: Values can be assigned to the reference, which will change the vector

### Syntax
`vector.at(size_t position)`
The `size_t` data type is a non-negative integer.

### Parameter Values
- **position**: Required. An integer specifying a position in the vector
### Technical Details
- **Returns**: A reference to the element in the given index position in the vector

## back(): *Returns the last element of a vector*

### Definition and Usage
- The `back()` function returns a reference to the last element in a vector
- **Note**: Values can be assigned to the reference, which will change the vector

### Syntax
`vector.back();`

### Parameter Values
None

### Technical Details
- **Returns**: A reference to the last element in the vector

## begin(): *Returns an iterator pointing to the begining of a vector*

### Definition and Usage
- The `begin()` function returns an iterator pointing to the first element in a vector

### Syntax
`vector.begin()`

### Parameter Values
None
### Technical Details
- **Returns**: An iterator pointing to the first element in the vector

## capacity(): *Returns the number of elements that a vector's reserved memory is able to store*

### Definition and Usage
- The `capacity()` function returns how many elements the vector has room form in the memory it has reserved.
- The capacity is always the same as, or larger than, the size (the number of elements). When there is no more room, the vector reserves more memory by itself.
- The `capacity()` function is defined in the `<vector>` header file
**Note**: The exact capacity depends on the complier, so the example only check that there is room for at least 10 elements.

### Syntax
`vector.capacity()`
### Parameter Values
None
### Technical Details
- **Returns**: The number of elements that the reserved memory can store, as a `size_t` (a non-negative integer).

## clear(): *Removes all of the contents of a vector*

### Definition and Usage
- The `clear()` function removes all elements from a vector
### Syntax
`vector.clear()`
### Parameter Values
None

## data(): *Returns a pointer to the block of memory where a vector's elements are stored*

### Definition and Usage
- The `data()` function returns a pointer to the block of memory where a vector's elements are stored.
    ```
        vector<string> cars = {"Volvo", "BMW", "Ford", "Mazda"};
        string* data = cars.data()
        cout << data[1]; //BMW
    ```
### Syntax
`vector.data();`
### Parameter Values
None
### Technical Details
- **Returns**: A pointer to the memory block where the vector's elements are stored

## empty(): *Checks whether a vector is empty or not*

### Definition and Usage
- The `empty()` function check whether a vector is empty or not
- It returns `1` if the vector is empty and `0` otherwise
### Syntax
`vector.empty()`
### Parameter Values
None
### Technical Details
- **Returns**: A boolean value:
    - 0: if the vector is not empty
    - 1: if the vector is empty

## end(): *Returns an iterator pointing to the end of a vector*

### Definition and Usage
- The `end()` function returns an iterator pointing to the end of a vector.
- **Note**: In C++, the "end" of a vector is actually **one position after** the last element. To access the last element, use `vector.end() - 1`
### Syntax
- `vector.end()`
### Parameter Values
None
### Technical Details
- **Returns**: An iterator pointing to the end of the vector

## erase(): *Removes a number of elements from a vector*

### Definition and Usage
- The `erase()` function removes an element or a range of elements from a vector. The elements to remove are specified using iterators

### Syntax
One of the following
- `vector.erase(iterator position);`
- `vector.erase(iterator start, iterator end)`
### Parameter Values
- **position**: Required. An iterator pointing to the element to remove
- **start**: Required. An iterator pointing to the start of the range of elements to remove
- **end**: Required. An iterator pointing to the end of the range of elements to remove. Elements up to this position will be removed, but the eleemnt at this position will not be removed

### Technical Details
- **Returns:** An iterator pointing to the first element after the ones which were removed. If there are no elements after the removed ones then the iterator points to `vector.end()`

## front(): *Returns the first element of a vector*

### Definition and Usage
- The `front()` function returns a referenece to the first element in a vector
- **Tip:** Values ca be assigned to the reference, which will change the vector.
### Syntax
`vector.front()`
### Parameter Values
None
### Technical Details
- **Returns**: A reference to the first element in the vector

## insert(): *Inserts a number of elements into a vector*

### Definition and Usage
- The `insert()` function inserts an element or a range of elements at a specified position in a vector
- The position is specified by an iterator. There are 3 ways to specify what value or values are inserted:
    - 1. Specify a value for a single element
    - 2. Specify a number of elements to insert and a single value to put in all of them
    - 3. Specify a range of elements to copy from another data structure
### Syntax
One of the following:
- `vector.insert(iterator position, <type> value)`;
- `vector.insert(iterator position, size_t amount, <type> value);`
- `vector.insert(iterator position, iterator start iterator end);`
The `size_t` data type is a non-negative integer. `<type>` refers to the type of the data that the vector contains
### Parameter Values
- **position**: Required. An iterator pointing to the position where the elements will be inserted
- **amount**: Required. An integer specifying the number of elements to insert
- **value**: Required. The value that inserted elements will contain
- **start**: Required. An iterator pointing to the start of the range to be copied
- **end**: Required. An iterator pointing to the end of the range to be copied. Elements up to this position will be copied, but the element at this position will not be copied.
### Technical Details
- **Returns:** An iterator pointing to the first inserted element

## max_size(): *Returns the maximum number of elements that a vector can have*

### Definition and Usage
- The `max_size()` function returns the maximun number of elements that a vector can store
### Syntax
`vector.max_size()`
### Parameter Values
None
### Technical Details
**Returns:** The maximum number of elements a vector can store

## pop_back(): *Removes the last element of a vector*

### Definition and Usage
- The `pop_back()` function removes the last element from a vector
### Syntax
`vector.pop_back()`
### Parameter Values
None

## push_back(): *Adds an element to the end of a vector*

### Definition and Usage
- The `push_back()` function adds an element to the end of a vector
### Syntax
`vector.push_back(<type> value);`
`<type>` refers to the type of the data that the vector contains
### Parameter Values
- **value**: Required. The value of the element being added

## rbegin(): *Returns a reverse iterator pointing to the last element of a vector*

### Definition and Usage
- The `rbegin()` function returns a reverse iterator pointing to the last element in a vector
### Syntax
`vector.rbegin()`
### Parameter Values
None
### Technical Details
- **Returns**: A reverse iterator pointing to the last element in the vector.

## rend(): *Returns a reverse iterator pointing to a position right before the first element of a vector*

### Definition and Usage
- The `rend()` function returns a reverse iterator pointing to a position right before the first element of a vector. This represents the end of the vector when iterating in reverse.
- **Note**: The reverse itertor is pointing to **one position before** the first element. To access the first element, use `vector.rend() - 1`
### Syntax
`vector.rend()`
### Parameter Values
None
### Technical Details
- **Returns:** A reverse iterator pointing to the position in the vector that represents the end when iterating in reverse

## reserve(): *Reserves memory for a vector*

### Definition and Usage
- The `reserve()` function reserves memory for a number of elements, so that the capacity is at least that number. If the capacity is already large enough, nothing happens
-  It does not add any elements, so the size does not change. If you know how many elements you will add, `reserve()` can make the program faster, because the vector does not need to reserve new memory many times
- The `reserve` function is defined in the `<vector>` header file.
### Syntax
`vector.reserve(size_t amount)`;
The `size_t` data type is non-negative integer
### Parameter Values
- **amount**: Required. The number of elements to reserve memory for.
### Technical Details
- **Returns:** Nothing (`void`)

## resize(): *Changes the size of a vector, adding or removing elements if necessary*

### Definition and Usage
- The `resize()` function changes the number of elements that are in the vector
- If the resized vector is larger then the value of newly added elements can be specified
### Syntax
One of the following:
- `vector.resize(size_t size);`
- `vector.resize(size_t size, <type> value);`
The `size_t` data type is a non-negative integer. `<type>` refers to the type of the data that the vector contains
### Parameter Values
- **size**: Required. The new size of the vector
- **value**: Options. The value assigned to newly added elements if the vector increases in size.

## shrink_to_fit(): *Reduces the reserved memory of a vector to fit the number of elements*

### Definition and Usage
- The `shrink_to_fit()` function asks the vector to free the memory it does not use, so that the capacity becomes the same as the size.
- The size and the elements do not change. This is only a request, so C++ does not guarantee that memory is freed
- The `shrink_to_fit` function is defined in the `<vector>` header file
- **Note**: The exact capacity depends on the compiler, so the example does not print it.
### Syntax
`vector.shrink_to_fit()`
### Parameter Values
None
### Technical Details
- **Returns**: Nothing (`void`)

## size(): *Returns the number of elements in a vector*

### Definition and Usage
- The `size()` function returns the number of elements in a vector
### Syntax
`vector.size()`
### Parameter Values
None
### Technical Details
- **Returns**: The number of elements in a vector.

## swap(): *Swaps the contents of one vector with another*

### Definition and Usage
- The `swap()` function swaps the contents of two vectors. After the `swap()` function is called, each vector will have the contents that were previously in the other vector
### Syntax
`vector.swap(vector other);`
### Parameter Values
- **other**: Required. A vector with which to swap contents
