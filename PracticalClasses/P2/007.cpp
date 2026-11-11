#include <iostream>
#include <vector>

using namespace std;

int main(){

int n, s, i;
int treasures = 0;
cin >> n >> s >> i;
vector<char> chests;
//vector<pair<char, int>> instrucoes;

//guardar left most position, right most position e posição 
//todas iguais á posição inicial inicialmente
int leftM = s;
int rightM = s;
int pos = s;

for (int j = 0 ; j < n ; j++){
    char chest;
    cin >> chest;
    chests.push_back(chest);
}
for (int j = 0 ; j < i ; j++){
    char direction;
    int passos;
    cin >> direction >> passos;

    //se direção for esquerda, avançar para trás o número de passos
    //se a direçaõ for direita, avançar para a frente o número de passos
    if(direction == 'L') pos -= passos;
    else pos += passos;

    //se a posição final for menor que leftM, atualizar 
    //se a posição final for maior que rightM, atualizar
    if (pos < leftM) leftM = pos;
    if (pos > rightM) rightM = pos;

}



//passar entre a posição máxima e mínima para contar tesouros
for (int i = leftM; i <= rightM; i++) {
    if (chests[i-1] == 'T') {
        treasures++;

    }
}


cout << treasures << endl;
    return 0;
}