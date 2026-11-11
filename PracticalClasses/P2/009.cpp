#include <iostream>
#include <vector>
using namespace std;


int main(){
    int N;
    cin >> N;
    vector <int> seq;

    for(int i = 0; i < N ; i++){
        int Si;
        cin >> Si;
        seq.push_back(Si);

    }
    int lsum = 0;
    int best = seq[0];

    for(int x:seq){
        lsum += x;
        if(lsum < x) lsum = x;

        if(lsum > best) best = lsum;

    }

    cout << best << endl;

    return 0;
}