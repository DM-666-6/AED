
#include <iostream>
#include <vector>

using namespace std;

int main() {

    int n;
    cin >> n;

    // Vetor das somas acumuladas
    vector<long long> sums(n + 1, 0); //(tamanho do vetor, inicializa tudo a 0)

    // Ler os Bakugans e calcular as somas acumuladas
    for (int i = 1; i <= n; i++) {
        int Ei;
        cin >> Ei;

        //soma = somas anteriores + energia atual
        sums[i] = sums[i-1] + Ei;
    }

    // Número de consultas
    int p;
    cin >> p;

    for (int j = 0; j < p; j++) {
        int in, fin;
        cin >> in >> fin;

        // Calcular a soma do intervalo (fim - inicio-1)
        cout << sums[fin] - sums[in-1] << endl;
    }

    return 0;
}
