
#include <iostream>
#include <vector>
#include <cstdlib>
using namespace std;


// Função que divide o vetor em torno de um pivot
template <class Comparable>
int partition(vector<Comparable> &v, int left, int right) {

    // Escolhemos inicialmente o primeiro elemento como pivot
    int pivotPos = left;

    do {

        // Percorremos o vetor da direita para a esquerda
        // enquanto os elementos forem maiores ou iguais ao pivot
        while (v[right] >= v[pivotPos] && right > pivotPos)
            right--;

        // Se chegarmos à posição do pivot, este está na
        // sua posição definitiva
        if (right == pivotPos)
            return pivotPos;

        // Trocamos o pivot com o elemento mais pequeno encontrado
        swap(v[right], v[pivotPos]);

        // O pivot passa para a posição onde estava o elemento trocado
        pivotPos = right;

        // Avançamos a posição esquerda
        left++;


        // Percorremos o vetor da esquerda para a direita
        // enquanto os elementos forem menores que o pivot
        while (v[left] < v[pivotPos])
            left++;

        // Se chegarmos à posição do pivot, este está na
        // sua posição definitiva
        if (left == pivotPos)
            return pivotPos;

        // Trocamos o pivot com o elemento maior ou igual encontrado
        swap(v[left], v[pivotPos]);

        // Atualizamos os limites e a posição do pivot
        right = pivotPos - 1;
        pivotPos = left;

    } while (pivotPos < right);

    // Devolvemos a posição definitiva do pivot
    return pivotPos;
}



// Função recursiva do Quick Sort
template <class Comparable>
void quickSort(vector<Comparable> &v, int left, int right) {

    // Só continuamos se existirem pelo menos dois elementos
    if (left < right) {

        // Dividimos o vetor e obtemos a posição definitiva do pivot
        int pivotPos = partition(v, left, right);

        // Ordenamos recursivamente os elementos à esquerda do pivot
        quickSort(v, left, pivotPos - 1);

        // Ordenamos recursivamente os elementos à direita do pivot
        quickSort(v, pivotPos + 1, right);
    }
}



// Função principal do Quick Sort
template <class Comparable>
void quickSort(vector<Comparable> &v) {

    // Verificamos se o vetor não está vazio
    if (!v.empty())
        quickSort(v, 0, v.size() - 1);
}



// Exemplo de utilização
int main() {

    vector<int> v = {7, 3, 8, 2, 5};

    // Chamamos o Quick Sort para ordenar o vetor
    quickSort(v);

    // Mostramos o vetor ordenado
    for (int x : v)
        cout << x << " ";

    cout << endl;

    return 0;
}
