# Standard template library (STL)

## STL gồm 4 phần chính:
### 1. Containers - các cấu trúc chứa dữ liệu.
- Dạng tuần tự(Sequence Containers): `Vector` (mảng động), `List` (danh sách liên kết), `Deque`
- Dạng liên kết theo khoá (Associative Containers): `Set` (không trùng lặp, tự sắp xếp), `map` (cặp key-value, sắp xếp theo key), `unordered_set` và `unordered_map` (dùng hash nên nhanh hơn, nhưng không giữ thứ tự)
- Container adapter: `Stack` (LIFO), `Queue` (FIFO), `priority_queue`
- `Bitset`: Nó là một dãy bit có kích thước cố định, không phải container theo đúng nghĩa

### 2. Interators
- Interators giống như `con trỏ` dùng để duyệt container. Ví dụ `v.begin()` và `v.end()`

### 3. Algorithms
- Algorithms nằm trong `<algorithm>`, ví dụ `sort`, `find`, `count`, `reverse`, `max_element`... Chúng chạy được trên mọi container nhờ có iterator.

### 4. Functors và lambda
- Functors và lambda dùng để tuỳ biến hành vi, ví dụ sắp xếp giảm dần: `sort(v.begin(), v.end(), [](int a, int b) {return a > b; })`

## NOTE:
- `v[i]` không kiểm tra giới hạn. Truy cập ngoài mảng là `undefined behavior` (chương trình vẫn có thể chạy bình thường). Còn `v.at(i)` thì se ném ra exception `out_of_range`
- `map`, chỉ cần đọc `m["key"]` là một phần tử mới tự động được thêm vào nếy key chưa tồn tại. Muốn kiểm tra có key hay không thì dùng `m.find()` hoặc `m.count()`
- Nếu xoá phần tử trong lúc đang duyệt mà không dùng giá trị về của `erase()`, iterator sẽ bị vô hiệu hoá (iterator invalidation)
- `stack.pop()` và `queue.pop()` không trả về giá trị. Gọi trên container rỗng cũng là undefined behaviour.