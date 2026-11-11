
#include <iostream>
#include <vector>
using namespace std;

int main() {

    int n, len, mD;
    cin >> n >> len >> mD;

    vector<int> depths(n, 0);
    int count = 0;
    int result = 0;

    // Ler as profundidades
    for (int i = 0; i < n; i++) {
        int Ti;
        cin >> Ti;

        if (Ti >= mD) {
            depths[i] = 1;
        }
    }

    // Calcular a primeira janela
    for (int i = 0; i < len; i++) {
        count += depths[i];
    }

    // Verificar a primeira janela
    if (count >= (len+1)/2) {
        result++;
    }

    // Sliding Window
    // começa com o último elemento da 1a janela (i = len)
    for (int i = len; i < n; i++) {

        //retira o valor do ultimo elemento da janela anterior e adiciona o ultimo elemnto da janela atual
        count -= depths[i-len];
        count += depths[i];

        //verifica se a janela tem mais de metade das secções válidas
        if (count >= (len+1)/2) {
            result++;
        }


    //OU 
    /*
    for (int i = len; i < n; i++) {

    //retira o valor do ultimo elemento da janela anterior e adiciona o ultimo elemnto da janela atual
    count -= depths[i-len];
    count += depths[i];

    //verifica se a janela tem mais de metade das secções válidas
    if (count >= (len+1)/2) {
        result++;
    }
    }
    */
    
    cout << result << endl;

    return 0;
}
}