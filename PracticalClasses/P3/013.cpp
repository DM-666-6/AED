#include <iostream>
#include <vector>
using namespace std;

template <typename T>


//1o elemento maior ou igual à key
//em vez de retornar -1 quando não há nenhum elemento maior
//retorna v.size() para poder calcular corretamente o intervalo A<S<B
int lowerbound( vector<T> & v, T & key){
    int low = 0;
    int high = v.size(); //high = v.size() e não v.size()-1.
                        //Isto permite que a função devolva v.size() 
                        //caso não exista nenhum elemento maior ou igual a key.
    while(low < high){
        int middle = low + (high - low)/2;
        if (v[middle] >= key) high = middle;
        else low = middle +1;

    }

    //if(!(v[low]>=key)) return -1;
    return low;

}
// how many Sj sequence numbers exist such that Ai ≤ Sj ≤ Bi.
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
    int Ai, Bi;
    cin >>Ai>>Bi;

    int bi = Bi +1; //em vez de procurar a 1a posição em que o elemento é
                    // maior ou igual a Bi, queremos encontrar apenas o 1o elemento 
                    // maior que Bi, logo bi = Bi+1;

    int resA = lowerbound(seq, Ai);
    int resB = lowerbound(seq, bi);

    cout << resB - resA << endl;


}

    return 0;
}
