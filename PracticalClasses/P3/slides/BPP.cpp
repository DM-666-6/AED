//balanced partition problem

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

bool can(vector<int>& seq, int k, long long limit) {
    int parts = 1;
    long long sum = 0;

    for (int x : seq) {
        if (sum + x <= limit) {
            sum += x;
        }
        else {
            parts++;
            sum = x;
        }
    }

    return parts <= k;
}

int main() {
    int n, k;
    cin >> n;

    vector<int> seq(n);

    long long low = 0;
    long long high = 0;

    for (int i = 0; i < n; i++) {
        cin >> seq[i];

        low = max(low, (long long)seq[i]);
        high += seq[i];
    }

    cin >> k;

    while (low < high) {
        long long mid = (low + high) / 2;

        if (can(seq, k, mid)) {
            high = mid;
        }
        else {
            low = mid + 1;
        }
    }

    cout << low << endl;

    return 0;
}
