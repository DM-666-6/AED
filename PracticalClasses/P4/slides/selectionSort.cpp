#include <vector>
using namespace std;

template <class Comparable>
void selectionSort(vector<Comparable> &v) {

    for(unsigned k = 0; k < v.size()-1; k++) {

        unsigned pmin = k;

        for(unsigned j = k+1; j < v.size(); j++)
            if(v[j] < v[pmin])
                pmin = j;

        swap(v[k], v[pmin]);
    }
}