// Correct binary search for a monotonic predicate.

int bsearch(int low, int high, bool condition(int)) {
    while (low < high) {
        int middle = low + (high - low) / 2;
        if (condition(middle)) {
            high = middle;
        } else {
            low = middle + 1;
        }
    }

    if (!condition(low)) {
        return -1;
    }

    return low;
}