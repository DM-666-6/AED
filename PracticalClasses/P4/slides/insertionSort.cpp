#include <vector>
using namespace std;

template <class Comparable>
void insertionSort(vector<Comparable> &v) {

    for(unsigned k = 1; k < v.size(); k++) {

        Comparable tmp = v[k];

        unsigned j;

        for(j = k; j > 0 && tmp < v[j-1]; j--)
            v[j] = v[j-1];

        v[j] = tmp;
    }
}