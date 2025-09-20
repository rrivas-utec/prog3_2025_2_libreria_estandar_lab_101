#include <iostream>
#include <array>
#include <iomanip>
#include <string>
#include <vector>
#include <deque>
#include <list>

void ejemplos_array() {
    int arr_1[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    std::array<int, 10> arr_2 = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    std::array arr_3 = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int arr_4[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int arr_5[10];

    std::cout << arr_2.size() << std::endl;
    std::cout << std::size(arr_1) << std::endl;
    std::cout << sizeof(arr_1)/sizeof(int) << std::endl;


    for (auto iter = arr_2.begin(); iter != arr_2.end(); iter++) {
    }

    for (auto iter = std::begin(arr_1); iter != std::end(arr_1); iter++) {
    }

    // for (auto iter = arr_1.begin(); iter != arr_1.end(); iter++) {
    // }
}

void ejemplos_string() {
    using String = std::basic_string<char>;
    using WString = std::basic_string<wchar_t>;

    String str_1 = "Hello World!";
    WString str_2 = L"Hello World!";

    std::cout << str_1 << std::endl;
    std::wcout << str_2 << std::endl;

    for (auto iter = str_1.begin(); iter != str_1.end(); ++iter) {
        std::cout << *iter << " ";
    }

    str_1.push_back('H');
    str_2.insert(str_2.begin(), 'H');
    str_2.erase(str_2.begin());
    std::cout << str_1.size() << std::endl;
    std::cout << str_2.length() << std::endl;
    auto substr_2 = str_1.substr(0, str_2.length());
    std::cout << substr_2 << std::endl;
}

void ejemplos_vector() {
    std::vector<int> vec_1 = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    std::vector vec_2 = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};

    for (int i = 0; i < vec_1.size(); i++) {
    }

    for (auto iter = vec_1.begin(); iter != vec_1.end(); ++iter) {
    }
    for (auto item: vec_2) {
    }
}

void ejemplos_vector_2() {
    int nrows = 4;
    int ncols = 3;

    std::vector<std::vector<int>> matrix(nrows, std::vector<int>(ncols, 0));

    matrix = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9},
        {10, 11, 12},
    };

    for (int i = 0; i < matrix.size(); i++) {
        for (int j = 0; j < matrix[i].size(); j++) {
            std::cout << std::setw(4) << matrix[i][j];
        }
        std::cout << std::endl;
    }
    std::cout << std::endl;
    for (const auto &row: matrix) {
        for (const auto &col: row) {
            std::cout << std::setw(4) << col;
        }
        std::cout << std::endl;
    }

    std::vector<int> matrix2(nrows*ncols);

    matrix2 = {
        1, 2, 3,
        4, 5, 6,
        7, 8, 9,
        10, 11, 12,
    };

    for (int i = 0; i < nrows; i++) {
        for (int j = 0; j < ncols; j++) {
            std::cout << std::setw(4) << matrix2[ncols*i + j];
        }
        std::cout << std::endl;
    }

}


void ejemplos_deque_1() {

    std::deque<int> d1;

    d1.push_back(1);
    d1.push_front(2);
    d1.push_front(3);
    d1.push_front(4);
    d1.push_front(5);

    for (auto iter = d1.begin(); iter != d1.end(); ++iter) {
        std::cout << *iter << " ";
    }
}


void ejemplos_deque_2() {
    int nrows = 4;
    int ncols = 3;

    std::deque<std::deque<int>> matrix(nrows, std::deque<int>(ncols, 0));

    matrix = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9},
        {10, 11, 12},
    };

    for (int i = 0; i < matrix.size(); i++) {
        for (int j = 0; j < matrix[i].size(); j++) {
            std::cout << std::setw(4) << matrix[i][j];
        }
        std::cout << std::endl;
    }
    std::cout << std::endl;
    for (const auto &row: matrix) {
        for (const auto &col: row) {
            std::cout << std::setw(4) << col;
        }
        std::cout << std::endl;
    }

    std::deque<int> matrix2(nrows*ncols);

    matrix2 = {
        1, 2, 3,
        4, 5, 6,
        7, 8, 9,
        10, 11, 12,
    };

    for (int i = 0; i < nrows; i++) {
        for (int j = 0; j < ncols; j++) {
            std::cout << std::setw(4) << matrix2[ncols*i + j];
        }
        std::cout << std::endl;
    }
}

void ejemplos_list_1() {
    std::list <int> l1 = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    std::list l2 = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};

    for (auto iter = l1.begin(); iter != l1.end(); ++iter) {
        std::cout << std::setw(4) << *iter;
    }

    for (const auto &item: l2) {
        std::cout << item;
    }

    l2.push_back(100);
    l2.push_front(1);
    l2.insert(std::next(l2.begin(), 1), 12);    // Iteradores bidireccional necesitan next, prev
    l2.insert(std::prev(l2.end(), 1), 12);

    auto iter_2 = std::next(l2.begin(), 1);
    auto iter_3 = std::prev(l2.end(), 1);
    l2.insert(iter_2, 12);    // Iteradores bidireccional necesitan next, prev
    l2.insert(iter_3, 12);
}

int main() {
    // ejemplos_array();
    // ejemplos_string();
    // ejemplos_vector_2();
    ejemplos_deque_1();
    // ejemplos_deque_2();
    return 0;
}
