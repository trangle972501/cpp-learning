# Bài tập luyện tập: std::vector

## Cách dùng
1. Mở `exercises.cpp` và tự viết code vào các chỗ `TODO`. Đừng xem `solutions.cpp` trước.
2. Biên dịch và chạy:
   ```
   g++ -std=c++17 -Wall -Wextra -g exercises.cpp -o exercises && ./exercises
   ```
3. Khi bài nào còn `FAIL`, hãy đọc số dòng được in ra để biết test nào sai.
4. Khi đã xong, so sánh với `solutions.cpp`.

## Kiểm tra lỗi bằng sanitizer (rất quan trọng với tester)
```
g++ -std=c++17 -g -fsanitize=address,undefined exercises.cpp -o exercises_san && ./exercises_san
```
Sanitizer sẽ báo ngay khi có truy cập ngoài giới hạn hoặc dangling reference.

## Danh sách bài
| # | Chủ đề | Độ khó | Kiến thức chính |
|---|---|---|---|
| 1 | make_range | Cơ bản | push_back, vòng for |
| 2 | sum_vec | Cơ bản | range-for, trường hợp rỗng |
| 3 | second_largest | Cơ bản | kiểm tra biên, exception |
| 4 | remove_all | Trung bình | erase-remove |
| 5 | remove_duplicates | Trung bình | sort, unique |
| 6 | reverse_inplace | Trung bình | chỉ số size_t, hai con trỏ |
| 7 | transpose | Trung bình | vector của vector |
| 8 | find_index | Cơ bản | kiểu size_t và -1 |
| 9 | remove_evens | Bug hunt | iterator invalidation |
| 10 | safe_back | Cơ bản | tránh UB khi rỗng |
| 11 | rotate_left | Nâng cao | modulo, trường hợp biên |

## Gợi ý khi viết test (góc nhìn tester)
Mỗi hàm nên được kiểm tra với ít nhất: đầu vào rỗng, 1 phần tử, và các giá trị ở biên. Ví dụ bài 11 đã có test với `k` lớn hơn size và vector rỗng.
