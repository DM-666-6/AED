#include <vector>
#include <iostream>
#include <algorithm>

using namespace std;

//Given N distinct integers, your task is to sort them in descending order 
//according to the number of 1's in their binary representation. 
//If two numbers have the same number of 1's, 
//you have to sort them in ascending order of their value.


// countBits(6)
// 1 1 0
// 6%2 != 1 --> 0,  n= 6/2 = 3
// 3%2 == 1 --> 1,  n= 3/2 = 1
// 1%2 == 1 --> 1,  n= 1/2 = 0
// stop
// count = 2
int countBits(int n) {
    int count = 0;

    while (n > 0) {
        if (n % 2 == 1) //verifica bit
            count++;

        n = n / 2; //elimina bit passa ao próximo
    }

    return count;
}

bool compare(int a, int b) {
    if (countBits(a) != countBits(b))
        return countBits(a) > countBits(b);

    return a < b;
}


int main(){
    int N;
    cin >> N;

    vector<int> seq;

    for(int i = 0 ; i < N ; i++ ){
        int Xi;
        cin >> Xi;
        seq.push_back(Xi);
    }

    //sort ---> "O elemento a deve aparecer antes do elemento b?" (a , b)?
    // a < b  -> ascendente
    // a > b  -> descendente 
    //A função responde com true ou false.
    sort(seq.begin(), seq.end(), compare);

    for (int i = 0; i < N; i++)
        cout << seq[i] << endl;

    return 0;
}