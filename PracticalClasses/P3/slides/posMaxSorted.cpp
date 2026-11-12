//To find the position of the first occurrence of the maximum value of v, 
//assuming that v[0] ≤ v[1] ≤ . . . ≤ v[n − 1], with n ≥ 1.

int posMaxSorted(const int v[], int n) {
    if (n <= 0) return -1;

    int low = 0, high = n - 1;
    int middle;
    int max = v[n - 1];

    while (low < high) {
        middle = low + (high - low) / 2;
        if (v[middle] == max) {
            high = middle;
        } else {
            low = middle + 1;
        }
    }

    return low;
}