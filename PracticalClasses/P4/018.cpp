#include <vector>
#include <iostream>
#include <algorithm>

using namespace std;

int main(){
    int N, K;
    cin >> N >> K;

    vector<int> seq;

    for(int i = 0 ; i < N ; i++ ){
        int Si;
        cin >> Si;
        seq.push_back(Si);
    }

    sort(seq.begin(), seq.end());

    for(int i = 0 ;i < K; i++) cout << seq[N-1-i]<< endl;


    return 0;
}