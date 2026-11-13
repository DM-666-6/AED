
#include <iostream>

using namespace std;

int countBits(int n) {
    int count = 0;

    while (n > 0) {
        if (n % 2 == 1) //verifica último bit 
            count++;

        n = n / 2;
    }

    return count;
}

// countBits(6)
// 1 1 0
// 6%2 != 1 --> 0,  n= 6/2 = 3
// 3%2 == 1 --> 1,  n= 3/2 = 1
// 1%2 == 1 --> 1,  n= 1/2 = 0
// stop
// count = 2

int main(){

    cout << countBits(6) << endl;

    return 0;
}