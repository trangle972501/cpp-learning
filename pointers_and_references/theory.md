# Variable (Biến): một cái hộp có địa chỉ
- Mỗi biến nằm ở một chỗ trong bộ nhớ, giống như một căn nhà có địa chỉ.
    -  `int x = 5`
    - Hình dung: 
        ```
        Địa chỉ (nhà số)   Nội dung (đồ bên trong)
        0x100              x = 5
        ```
    - **x** là tên của cái hộp.
    - **5** là giá trị bên trong.
    - **0x100** là địa chỉ của hộp, do máy tính quyết định. Bạn có thể lấy địa chỉ bằng **&x**. `cout << &x << endl;  // in ra địa chỉ, ví dụ 0x100`
    
# Pointer: một tờ giấy ghi địa chỉ
- Pointer là một biến chứa địa chỉ của biến khác, giống tờ giấy ghi "nhà số 0x100".
    ```
    int x = 5;
    int* p = &x;   // p giữ địa chỉ của x
    ```
- Dấu `*` trong `int* p` nghĩa là "p là biến chứa địa chỉ của một int".

# Dereference: đi theo địa chỉ để lấy đồ
- Dereference là dùng `*p` để đi đến địa chỉ mà p đang giữ và lấy giá trị ở đó.
    ```
    int x = 5;
    int* p = &x;

    cout << p << endl;   // in địa chỉ: 0x100   (nội dung của p)
    cout << *p << endl;  // in giá trị: 5       (đi theo địa chỉ, lấy đồ)

    *p = 10;             // đi theo địa chỉ và ghi 10 vào đó
    cout << x << endl;   // in 10, vì x chính là chỗ đó
    ```
- Cách đọc dễ nhớ:
    - `p` = địa chỉ.
    - `*p` = đồ ở địa chỉ đó.

- Có thể nhớ thế này: `&` là "lấy địa chỉ", `*` là "đi theo địa chỉ".

# Reference: một tên gọi khác của cùng một cái hộp
- Reference không phải là một tờ giấy mới. Nó là một tên khác cho chính cái hộp đó.
    ```
    int x = 5;
    int& r = x;   // r là tên khác của x

    r = 10;       // ghi vào cái hộp
    cout << x;    // in 10
    ```
- Ở đây `r` và `x` cùng là một hộp, chỉ khác tên, giống như bạn có tên gọi ở nhà và tên gọi ở trường đều là cùng một người.
- So sánh:
    ```
    int x = 5;

    int* p = &x;  // p: tờ giấy ghi địa chỉ, phải dùng *p để lấy đồ
    int& r = x;   // r: tên khác của x, dùng trực tiếp r

    *p = 10;      // phải có *
    r = 10;       // không cần *
    ```

# Vì sao hàm cần & để sửa biến bên ngoài
Giả sử bạn muốn hàm tăng một số lên 1.
    
- ### Không dùng reference:
    ```
    void increase(int a) {
        a = a + 1;   // a là bản sao, chỉ sửa bản sao
    }

    int x = 5;
    increase(x);
    cout << x;       // vẫn là 5
    ```
    Khi gọi tang(x), máy tạo một hộp mới a và copy giá trị 5 vào. Sửa a không ảnh hưởng x.
- ### Dùng reference:
    ```
    void increase(int& a) {
        a = a + 1;   // a là tên khác của x
    }

    int x = 5;
    increase(x);
    cout << x;       // 6
    ```
    Lúc này a là tên khác của x, nên sửa a là sửa x.
- ### Dùng pointer:
    ```
    void tang(int* a) {
        *a = *a + 1; // đi theo địa chỉ, sửa đồ ở đó
    }

    int x = 5;
    tang(&x);        // truyền địa chỉ của x
    cout << x;       // 6
    ```
    Reference làm đúng việc này nhưng viết gọn hơn: không cần & khi gọi, không cần * khi dùng.

# Tóm tắt
||	Pointer |	Reference|
| :--- | :---: | ---: |
|Là gì	|Biến chứa địa chỉ	|Tên khác của biến|
|Khai báo	|int* p = &x;	|int& r = x;|
|Lấy giá trị	|`*p`	|`r`|
|Gọi hàm	|`f(&x)`|	`f(x)`|
|Có thể null	|Có	|Không|
|Đổi sang biến khác	|Được	|Không|