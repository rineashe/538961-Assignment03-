// Compilation: g++ -std=c++17 -Wall -Wextra -o problem3 problem3.cpp
// Memory check: g++ -std=c++17 -Wall -Wextra -g -fsanitize=address -o problem3 problem3.cpp

#include <iostream>
using namespace std;

// O(n) — scans setiap elemen hingga target ditemukan/ arrays habis
int linearSearch(int* arr, int n, int target) {
    for (int i = 0; i < n; i++) {
        if (arr[i] == target) return i;
    }
    return -1;
}

// O(log n) — iterative; mengurangi setengahnya
int binarySearch(int* arr, int n, int target) {
    int lo = 0, hi = n - 1;
    while (lo <= hi) {
        int mid = lo + (hi - lo) / 2;
        if (arr[mid] == target)      return mid;
        else if (arr[mid] < target)  lo = mid + 1;
        else                         hi = mid - 1;
    }
    return -1;
}

// O(n) — alokasi dan pengembalian a sorted array {0, 2, 4, ..., 2*(n-1)}
int* generateSortedArray(int n) {
    int* arr = new int[n];
    for (int i = 0; i < n; i++) {
        arr[i] = i * 2;
    }
    return arr;
}

int main() {
    int sizes[] = {10, 100, 1000};

    for (int s = 0; s < 3; s++) {
        int n = sizes[s];
        int* arr = generateSortedArray(n);

        // Memunculkan target: element at the midpoint index
        int midIndex     = n / 2;
        int existTarget  = arr[midIndex];  
        int missingTarget = -1;            

        cout << "========================================\n";
        cout << "Array size n = " << n << "\n";
        cout << "Array: {0, 2, 4, ..., " << arr[n - 1] << "}\n";
        cout << "----------------------------------------\n";

        // --- Search for a value that EXISTS ---
        int linFound  = linearSearch(arr, n, existTarget);
        int binFound  = binarySearch(arr, n, existTarget);
        cout << "[EXISTS]  target = " << existTarget << "\n";
        cout << "  Linear Search  -> index " << linFound  << "\n";
        cout << "  Binary Search  -> index " << binFound  << "\n";
        cout << "  Results agree  : " << (linFound == binFound ? "YES" : "NO") << "\n";

        // --- Search for a value that does NOT EXIST ---
        int linMiss   = linearSearch(arr, n, missingTarget);
        int binMiss   = binarySearch(arr, n, missingTarget);
        cout << "[MISSING] target = " << missingTarget << "\n";
        cout << "  Linear Search  -> index " << linMiss  << "\n";
        cout << "  Binary Search  -> index " << binMiss  << "\n";
        cout << "  Results agree  : " << (linMiss == binMiss ? "YES" : "NO") << "\n\n";

        delete[] arr;
    }

    return 0;
}