#include <iostream>
#include <vector>
using namespace std;

//using lower_bound --> devolve iterador 
//(*) --> permite aceder ao valor para o qual o iterador aponta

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

    auto result = lower_bound(seq.begin(),seq.end(), Xi); //iterador 
    //*result --> valor para o qual o iterador aponta

    cout << *result << endl;
}

    return 0;
}

