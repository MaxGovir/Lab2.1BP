#include <iostream>
#include <vector>
#include <algorithm> // For sort
#include <numeric>   // For sum
#include <iomanip>   // For setw

using namespace std;

int task1() {
    cout << "Task 1 (Variant 3)" << endl;

    const int SIZE = 11;
    vector<int> arr(SIZE);

    // Initialize array based on expression
    for (int i = 0; i < SIZE; ++i) {
        if (i % 2 == 0) {
            arr[i] = i + 5;
        }
        else {
            arr[i] = 2 * i + 3;
        }
    }

    cout << "Initial Array:" << endl;
    for (int val : arr) {
        cout << val << " ";
    }
    cout << endl;

    //Sort Ascending
    sort(arr.begin(), arr.end());

    cout << "Sorted Array (Ascending):" << endl;
    for (int val : arr) {
        cout << val << " ";
    }
    cout << "\n" << endl;
    return 0;
}

int task2() {
    cout << "Task 2 (Variant 3)" << endl;

    const int SIZE = 10;
    vector<char> arr1(SIZE);
    vector<char> arr2(SIZE);
    vector<char> arr3(SIZE);

    //Initialize first two arrays
    for (int i = 0; i < SIZE; ++i) {
        arr1[i] = static_cast<char>(55 - 2 * i);
        arr2[i] = static_cast<char>(40 + 3 * i);
    }

    // Initialize third array (based on average of first two)
    for (int i = 0; i < SIZE; ++i) {
        int v1 = static_cast<int>(arr1[i]);
        int v2 = static_cast<int>(arr2[i]);
        arr3[i] = static_cast<char>((v1 + v2) / 2);
    }

    cout << "Array 3:" << endl;
    for (char c : arr3) {
        cout << static_cast<int>(c) << " ";
    }
    cout << endl;

    // Process third array
    double sum = 0.0;
    for (char c : arr3) {
        sum += static_cast<int>(c);
    }
    double mean = sum / SIZE;

    cout << "Processing (Mean of Array 3): " << mean << "\n" << endl;
    return 0;
}

int task3() {
    cout << "Task 3 (Variant 3)" << endl;

    //5x4
    const int ROWS = 5;
    const int COLS = 4;
    vector<vector<int>> arr2d(ROWS, vector<int>(COLS));

    cout << "2D Array:" << endl;
    for (int r = 0; r < ROWS; ++r) {
        for (int c = 0; c < COLS; ++c) {
            arr2d[r][c] = r * 10 + c + 1; 
            cout << setw(5) << arr2d[r][c];
        }
        cout << endl;
    }

    // 1D array
    vector<int> arr1d(COLS);

    for (int c = 0; c < COLS; ++c) {
        int sum = 0;
        for (int r = 0; r < ROWS; ++r) {
            sum += arr2d[r][c];
        }
        arr1d[c] = sum;
    }

    cout << "\n1D Array (Sum of columns):" << endl;
    for (int val : arr1d) {
        cout << val << " ";
    }
    cout << "\n" << endl;
    return 0;
}

int main() {
    task1();
    task2();
    task3();
    return 0;
}