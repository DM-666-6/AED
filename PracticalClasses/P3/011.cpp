#include <iostream>
#include <vector>

using namespace std;

template <typename T>
int BinarySearch(const vector <T> & v , const T & key){
    int low, middle, high;
    low = 0;
    high = v.size()-1;

    while(low <= high){
            middle = low + (high - low)/2;

        if (v[middle] == key) {
            return middle; // found key
        }
        if (v[middle] > key) {
            high = middle - 1; // key is in the left half
        } else {
            low = middle + 1; // key is in the right half
        }
    }
    return -1; //didnt find the key

}

int main(){

int N;
cin>> N;
vector<int> seq;

for(int i = 0 ; i < N; i++){
    int Si;
    cin >> Si;
    seq.push_back(Si);
}

int Q;
cin >> Q;
for(int i = 0 ; i < Q; i++){
    int Xi;
    cin >> Xi;

    cout << BinarySearch(seq,Xi) << endl;
}

    return 0;
}

