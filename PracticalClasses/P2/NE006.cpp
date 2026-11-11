#include <iostream>
#include <vector>

using namespace std;

int main(){

vector <int> bak; 
vector <int> sums;

//number of bakugans
int n;
cin >> n;

for (int i = 0 ; i < n ; i++){
    int Ei;
    cin >> Ei;
    bak.push_back(Ei);
}

int p;
cin >> p;

for (int j = 0 ; j < p ; j++){
    int in, fin;
    cin >> in >> fin;
    int sum = 0;

    for (int po = in ; po <= fin ; po++){
        sum += bak[po-1];
    }
    sums.push_back(sum);
}
for (int a:sums){
    cout << a << endl;
}
    return 0;
};

