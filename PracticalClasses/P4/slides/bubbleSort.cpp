#include <vector>
using namespace std;


template <class Comparable>
void BubbleSort(vector<Comparable> &v) {

    bool changes = true; //grantir que 1a passagem acontece 
                         // devido a  (changes && k > 0)

    //para quando o vetor estiver ordenado:
    //- no changes numa iteração
    //- depois de fazer todas as passagens possíveis --> k = 0
    for(unsigned k = v.size()-1; changes && k > 0; k--) { 

        changes = false; //assumir nenhuma troca necessária

        for(unsigned j = 0; j < k; j++)

            //se a posição atual for maior que a pŕoxima trocamos 
            if(v[j+1] < v[j]) {
                swap(v[j], v[j+1]);
                changes = true; //ao descobrir uma troca necessária 
                                //sabemos que o vetor não estava ordenado
            }
    }
}

//Repetir template class comparable:
//-- Porque o template <class Comparable> só se aplica à declaração da função que vem
//   imediatamente a seguir. Não se aplica automaticamente às funções seguintes.

template <class Comparable>
void BubbleSortTrivial(vector<Comparable> &v) {

    for (unsigned k = v.size()-1; k > 0; k--)

        for (unsigned j = 0; j < k; j++)
            if (v[j+1] < v[j])
                swap(v[j], v[j+1]);
}