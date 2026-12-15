// ĐỀ BÀI LUYỆN TẬP VECTOR
// Hãy điền code vào các chỗ TODO. Chạy chương trình để xem bài nào còn FAIL.
// Biên dịch: g++ -std=c++17 -Wall -Wextra -g exercises.cpp -o exercises && ./exercises
#include <algorithm>
#include <iostream>
#include <stdexcept>
#include <vector>
using namespace std;

// Bài 1 (cơ bản): tạo vector gồm các số từ `from` đến `to` (bao gồm cả hai đầu).
// Nếu from > to thì trả về vector rỗng.
vector<int> make_range(int from, int to) {
    // TODO
    if (from > to) return {};
    vector<int> result;
    for (int i = from; i <= to; ++i) {
        result.push_back(i);
    }
    return result;
}

// Bài 2 (cơ bản): tính tổng các phần tử. Vector rỗng trả về 0.
int sum_vec(const vector<int>& v) {
    // TODO
    int sum = 0;
    for (int num: v) {
        sum += num;
    }
    return sum;
}

// Bài 3 (cơ bản): trả về phần tử lớn thứ hai (tính cả phần tử trùng).
// Nếu size < 2 thì ném std::invalid_argument.
// Gợi ý: đừng quên xử lý trường hợp biên trước khi truy cập phần tử.
int second_largest(const vector<int>& v) {
    // TODO
    if (v.size() < 2) throw invalid_argument("Vector must have at least 2 elements");
    int largest = v[0];
    int second_largest = v[0];
    for (int num: v) {
        if (num > largest) {
            second_largest = largest;
            largest = num;
        } else if (num > second_largest && num < largest) {
            second_largest = num;
        }
    }
    return second_largest;
}

// Bài 4 (xóa phần tử): xóa mọi phần tử bằng target, sửa trực tiếp v.
// Gợi ý: idiom erase-remove với std::remove.
void remove_all(vector<int>& v, int target) {
    // TODO
    v.erase(remove(v.begin(), v.end(), target), v.end());

}

// Bài 5 (sắp xếp + trùng lặp): trả về bản đã sắp xếp tăng dần và không có phần tử trùng.
// Gợi ý: sort, unique, erase.
vector<int> remove_duplicates(vector<int> v) {
    // TODO
    sort(v.begin(), v.end());
    v.erase(unique(v.begin(), v.end()), v.end());
    return v;
}

// Bài 6 (hai con trỏ): đảo ngược vector TẠI CHỖ, không dùng std::reverse.
void reverse_inplace(vector<int>& v) {
    // TODO
    if (v.empty()) return;  // size() - 1 trên vector rỗng sẽ tràn số thành SIZE_MAX
    size_t left = 0;
    size_t right = v.size() - 1;
    while (left < right) {
        swap(v[left], v[right]);
        left++;
        right--;
    }
}

// Bài 7 (vector 2D): chuyển vị ma trận, m[i][j] -> t[j][i].
// Ma trận rỗng trả về rỗng. Gợi ý: kích thước kết quả là cols x rows.
vector<vector<int>> transpose(const vector<vector<int>>& m) {
    // TODO
    if(m.empty() || m[0].empty()) return {};
    size_t rows = m.size();
    size_t cols = m[0].size();
    vector<vector<int>> t(cols, vector<int>(rows));
    for(size_t i = 0; i < rows; ++i) {
        for(size_t j = 0; j < cols; ++j) {
            t[j][i] = m[i][j];
        }
    }
    return t;
}

// Bài 8 (tìm kiếm): trả về chỉ số đầu tiên của target, hoặc -1 nếu không có.
// Lưu ý: so sánh index kiểu size_t với -1 dễ gây lỗi, hãy suy nghĩ kỹ kiểu trả về.
int find_index(const vector<int>& v, int target) {
    // TODO
    for (size_t i = 0; i < v.size(); ++i)
        if (v[i] == target) return static_cast<int>(i);
    return -1;
}

// Bài 9 (BUG HUNT): xóa mọi số chẵn khi đang duyệt vector.
// Hãy chú ý iterator invalidation: erase() trả về iterator tiếp theo.
vector<int> remove_evens(vector<int> v) {
    // TODO
    for(auto it = v.begin(); it != v.end(); ) {
        if(*it % 2 == 0) {
            it = v.erase(it);
        } else {
            ++it;
        }
    }
    return v;
}

// Bài 10 (an toàn): trả về phần tử cuối, hoặc default_value nếu vector rỗng.
// Không được gọi back() khi vector rỗng (undefined behavior).
int safe_back(const vector<int>& v, int default_value) {
    // TODO
    if(!v.empty()) {
        return v.back();
    }
    return default_value;
}

// Bài 11 (nâng cao): xoay trái k vị trí TẠI CHỖ.
// Ví dụ {1,2,3,4,5}, k=2 -> {3,4,5,1,2}. k có thể lớn hơn size.
// Xử lý vector rỗng cẩn thận (phép % với 0 gây lỗi).
void rotate_left(vector<int>& v, size_t k) {
    // TODO
    if(v.empty()) return;
    k %= v.size();
    reverse(v.begin(), v.begin() + k);
    reverse(v.begin() + k, v.end());
    reverse(v.begin(), v.end());
}


// ========================= Chương trình kiểm tra =========================
#define CHECK(cond)                                                        \
    do {                                                                   \
        if (cond) ++passed;                                                \
        else { ++failed; cout << "FAIL (dòng " << __LINE__ << "): " #cond "\n"; } \
    } while (0)

int main() {
    int passed = 0, failed = 0;

    // Bài 1
    CHECK(make_range(1, 5) == (vector<int>{1, 2, 3, 4, 5}));
    CHECK(make_range(5, 1).empty());

    // Bài 2
    CHECK(sum_vec({}) == 0);
    CHECK(sum_vec({1, 2, 3}) == 6);

    // Bài 3
    CHECK(second_largest({5, 5, 3}) == 5);
    CHECK(second_largest({1, 9, 4}) == 4);
    bool threw = false;
    try { second_largest({7}); } catch (const invalid_argument&) { threw = true; }
    CHECK(threw);

    // Bài 4
    vector<int> r1 = {1, 2, 1, 3, 1};
    remove_all(r1, 1);
    CHECK(r1 == (vector<int>{2, 3}));
    vector<int> r2 = {1, 1};
    remove_all(r2, 1);
    CHECK(r2.empty());
    vector<int> r3 = {2};
    remove_all(r3, 9);
    CHECK(r3 == (vector<int>{2}));

    // Bài 5
    CHECK(remove_duplicates({3, 1, 3, 2, 1}) == (vector<int>{1, 2, 3}));
    CHECK(remove_duplicates({}).empty());

    // Bài 6
    vector<int> v1 = {1, 2, 3, 4};
    reverse_inplace(v1);
    CHECK(v1 == (vector<int>{4, 3, 2, 1}));
    vector<int> v2;
    reverse_inplace(v2);
    CHECK(v2.empty());
    vector<int> v3 = {7};
    reverse_inplace(v3);
    CHECK(v3 == (vector<int>{7}));

    // Bài 7
    CHECK(transpose({{1, 2, 3}, {4, 5, 6}}) == (vector<vector<int>>{{1, 4}, {2, 5}, {3, 6}}));
    CHECK(transpose({}).empty());

    // Bài 8
    CHECK(find_index({4, 5, 6}, 5) == 1);
    CHECK(find_index({4, 5, 6}, 9) == -1);
    CHECK(find_index({}, 1) == -1);

    // Bài 9
    CHECK(remove_evens({1, 2, 3, 4, 6, 5}) == (vector<int>{1, 3, 5}));
    CHECK(remove_evens({2, 4}).empty());

    // Bài 10
    CHECK(safe_back({}, -1) == -1);
    CHECK(safe_back({1, 2, 3}, -1) == 3);

    // Bài 11
    vector<int> rot1 = {1, 2, 3, 4, 5};
    rotate_left(rot1, 2);
    CHECK(rot1 == (vector<int>{3, 4, 5, 1, 2}));
    vector<int> rot2 = {1, 2, 3, 4, 5};
    rotate_left(rot2, 7);
    CHECK(rot2 == (vector<int>{3, 4, 5, 1, 2}));
    vector<int> rot3;
    rotate_left(rot3, 3);
    CHECK(rot3.empty());

    cout << "Kết quả: " << passed << " passed, " << failed << " failed\n";
    return failed == 0 ? 0 : 1;
}
