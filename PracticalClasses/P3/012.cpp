#include <iostream>
#include <vector>
using namespace std;

//BSC aplicado a lower bound
//devolve -1 se não houver nenhum elemento maior ou igual á key
int lowerBound(const vector<int> & v, int key){
    int low, middle, high;
    low = 0;
    high = v.size();

    while(low<high){
        middle = low + (high - low)/2;
        if (v[middle] >= key) high = middle;
        else low = middle +1;

    }
    //Se o elemento na posição encontrada for menor que a chave,
    //é porque não existe nenhum elemento maior ou igual à chave. 
    //Então devolvemos -1.
    if (!(v[low] >= key))return -1; 
    //é melhor usar:
    //if (low == v.size()) return -1; 
    return low;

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

    cout <<lowerBound(seq, Xi) << endl;
}

    return 0;
}

