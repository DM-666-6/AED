
#include <iostream>
#include <vector>

using namespace std;

int main() {
  // num de numeros 
    int n;
    cin >> n;
    // loop de vada número
    for (int i = 0; i < n; i++) {
      //input numero 
        int a;
        cin >> a;
        // guardar o num orginal; vetor de fatores
        int original = a;
        vector<int> factors;
        // loop para encontrar os fatores primos até o srqt do numero 
        for (int d = 2; d * d <= a; d++) {
            while (a % d == 0) {
              // se d é um fator, adiciona ao vetor e divide a por d
                factors.push_back(d);
                a /= d;
            }
        }
        // se a ainda é maior que 1, então é um fator primo
        if (a > 1) {
            factors.push_back(a);
        }
        cout << original << "=";
        for (size_t j = 0; j < factors.size(); j++) {
            if (j > 0) cout << "*";
            cout << factors[j];
        }
        cout << endl;
    }

    return 0;
}


