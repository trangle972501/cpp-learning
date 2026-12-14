// LỜI GIẢI THAM KHẢO - hãy tự làm trong exercises.cpp trước khi mở file này!
#include <algorithm>
#include <iostream>
#include <stdexcept>
#include <vector>
using namespace std;

// Bài 1: tạo vector gồm các số từ `from` đến `to` (bao gồm cả hai đầu).
// Nếu from > to thì trả về vector rỗng.
vector<int> make_range(int from, int to) {
    vector<int> result;
    for (int i = from; i <= to; ++i) result.push_back(i);
    return result;
}

// Bài 2: tổng các phần tử. Vector rỗng trả về 0.
int sum_vec(const vector<int>& v) {
    int total = 0;
    for (int x : v) total += x;
    return total;
}

// Bài 3: phần tử lớn thứ hai (tính cả trùng lặp). Ném invalid_argument nếu size < 2.
int second_largest(const vector<int>& v) {
    if (v.size() < 2) throw invalid_argument("can it nhat 2 phan tu");
    vector<int> sorted_desc = v;
    sort(sorted_desc.begin(), sorted_desc.end(), greater<int>());
    return sorted_desc[1];
}

// Bài 4: xóa mọi phần tử bằng target. Dùng idiom erase-remove.
void remove_all(vector<int>& v, int target) {
    v.erase(remove(v.begin(), v.end(), target), v.end());
}

// Bài 5: trả về vector đã sắp xếp và không có phần tử trùng.
vector<int> remove_duplicates(vector<int> v) {
    sort(v.begin(), v.end());
    v.erase(unique(v.begin(), v.end()), v.end());
    return v;
}

// Bài 6: đảo ngược vector tại chỗ bằng kỹ thuật hai con trỏ.
void reverse_inplace(vector<int>& v) {
    if (v.empty()) return;
    size_t left = 0, right = v.size() - 1;
    while (left < right) {
        swap(v[left], v[right]);
        ++left;
        --right;
    }
}

// Bài 7: chuyển vị ma trận. m[i][j] -> t[j][i]. Ma trận rỗng trả về rỗng.
vector<vector<int>> transpose(const vector<vector<int>>& m) {
    if (m.empty() || m[0].empty()) return {};
    size_t rows = m.size(), cols = m[0].size();
    vector<vector<int>> t(cols, vector<int>(rows));
    for (size_t i = 0; i < rows; ++i)
        for (size_t j = 0; j < cols; ++j)
            t[j][i] = m[i][j];
    return t;
}

// Bài 8: trả về chỉ số đầu tiên của target, hoặc -1 nếu không có.
int find_index(const vector<int>& v, int target) {
    for (size_t i = 0; i < v.size(); ++i)
        if (v[i] == target) return static_cast<int>(i);
    return -1;
}

// Bài 9: xóa mọi số chẵn khi đang duyệt. Phải dùng giá trị trả về của erase().
vector<int> remove_evens(vector<int> v) {
    for (auto it = v.begin(); it != v.end(); ) {
        if (*it % 2 == 0) it = v.erase(it);
        else ++it;
    }
    return v;
}

// Bài 10: trả về phần tử cuối, hoặc default_value nếu vector rỗng (tránh UB của back()).
int safe_back(const vector<int>& v, int default_value) {
    return v.empty() ? default_value : v.back();
}

// Bài 11: xoay trái k vị trí. Ví dụ {1,2,3,4,5}, k=2 -> {3,4,5,1,2}.
// k có thể lớn hơn size, nên lấy k % n.
void rotate_left(vector<int>& v, size_t k) {
    if (v.empty()) return;
    size_t n = v.size();
    k %= n;
    vector<int> result(n);
    for (size_t i = 0; i < n; ++i)
        result[i] = v[(i + k) % n];
    v = result;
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
