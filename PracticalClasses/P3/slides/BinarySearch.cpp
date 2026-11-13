#include <iostream>
#include <vector>
using namespace std;

template <typename T>
int binarySearch(const vector<T>& v, const T& key) {
    int low = 0;
    int high = static_cast<int>(v.size()) - 1;

    while (low <= high) {
        int middle = low + (high - low) / 2;

        if (key < v[middle]) {
            high = middle - 1;
        } else if (key > v[middle]) {
            low = middle + 1;
        } else {
            return middle; // found key
        }
    }

    return -1; // not found
}