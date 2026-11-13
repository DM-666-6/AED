
#include <iostream>
#include <vector>
using namespace std;

//junta duas metades já ordenadas
template <class Comparable>
void merge(vector<Comparable> &v, vector<Comparable> &tmp,
           int leftPos, int rightPos, int rightEnd) {

    // Último índice da primeira metade
    int leftEnd = rightPos - 1;

    // Próxima posição livre no vetor auxiliar
    int tmpPos = leftPos;

    // Guardamos a posição inicial para copiar o resultado para v
    int auxLeft = leftPos;


    // Enquanto existirem elementos nas duas metades
    while (leftPos <= leftEnd && rightPos <= rightEnd) {

        // Se o elemento da primeira metade for menor ou igual
        // ao elemento da segunda metade, copiamos o primeiro
        if (v[leftPos] <= v[rightPos])
            tmp[tmpPos++] = v[leftPos++];

        // Caso contrário, copiamos o elemento da segunda metade
        else
            tmp[tmpPos++] = v[rightPos++];
    }


    // Se ainda sobrarem elementos na primeira metade,
    // copiamos todos para o vetor auxiliar
    while (leftPos <= leftEnd)
        tmp[tmpPos++] = v[leftPos++];


    // Copiamos a parte ordenada do vetor auxiliar
    // de volta para o vetor original
    for (int i = auxLeft; i < tmpPos; i++)
        v[auxLeft++] = tmp[i];
}



// Função recursiva do Merge Sort
template <class Comparable>
void mergeSort(vector<Comparable> &v, vector<Comparable> &tmp,
               int left, int right) {

    // Só continuamos a dividir se a parte tiver mais que um elemento
    if (left < right) {

        // ndice do meio
        int middle = left + (right - left) / 2;

        // Ordenamos recursivamente a primeira e segunda metade
        mergeSort(v, tmp, left, middle);
        mergeSort(v, tmp, middle + 1, right);

        // Juntamos as duas metades ordenadas
        merge(v, tmp, left, middle + 1, right);
    }
}



// Função principal do Merge Sort
template <class Comparable>
void mergeSort(vector<Comparable> &v) {

    // Criamos um vetor auxiliar com o mesmo tamanho do vetor que queremos ordenar
    vector<Comparable> tmp(v.size());

    // Chamamos a função recursiva para ordenar desde o primeiro até ao último índice
    if (!v.empty())
        mergeSort(v, tmp, 0, v.size() - 1);
}




//exemplo
int main() {

    vector<int> v = {8, 3, 6, 2, 9, 1, 5, 4};

    mergeSort(v);

    for (int x : v)
        cout << x << " ";

    cout << endl;

    return 0;
}
