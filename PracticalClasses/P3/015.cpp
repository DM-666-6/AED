#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;


template <typename T>

int lowerBound (vector<T> & v, T & key){
    int low = 0;
    int high = v.size(); //Porque queremos permitir que a função devolva uma posição
                         // depois do último elemento, caso não encontre nenhum elemento
                         // maior ou igual a key.
                        
    while(low < high){
        int middle = low + (high - low)/2;
        if (v[middle] >= key) high = middle;
        else low = middle +1;

    }

    return low;
}

int main(){

int N;
cin>> N;
vector<int> seq;
vector<int> sums;

for(int i = 0 ; i < N; i++){
    int Si;
    cin >> Si;
    seq.push_back(Si);
}
for(int i = 0; i < N; i++){
    for(int j = i + 1; j < N; j++){
        int sum = seq[i] + seq[j];
        sums.push_back(sum);
    }
}



sort(sums.begin(),sums.end());

int Q;
cin >> Q;

for(int i = 0 ; i < Q; i++){
    int Xi;
    cin >>Xi;

    //posição da primeira soma que seja maior ou igual a Xi
    int num = lowerBound(sums,Xi);
    
    // não existe nenhuma posição anterior
    if(num == 0) cout << sums[num] << endl; 

    //todas as somas são inferiores a Xi
    else if(num == sums.size()) cout << sums[num-1] << endl; 
    else {
        int num1 = sums[num];
        int num2 = sums[num-1];

        int dnum1 = sums[num] - Xi;
        int dnum2 = Xi - sums[num-1];

        if (dnum1 == dnum2) cout << num2 << " " << num1 << endl;
        else if (dnum1 < dnum2) cout << num1 << endl;
        else cout << num2 << endl;
    }

}

    return 0;
}