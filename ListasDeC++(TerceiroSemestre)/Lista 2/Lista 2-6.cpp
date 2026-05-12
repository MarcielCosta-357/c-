#include <iostream>

using namespace std;

int main() {
    float nota1, nota2, media;

    // Entrada de dados
    cout << "Digite a primeira nota: ";
    cin >> nota1;
    
    cout << "Digite a segunda nota: ";
    cin >> nota2;

    // Cálculo da média
    media = (nota1 + nota2) / 2.0;

    // Verificação das condições
    if (media == 10) {
        cout << "Aprovado com Distincao" << endl;
    } 
    else if (media >= 7) {
        cout << "Aprovado" << endl;
    } 
    else {
        cout << "Reprovado" << endl;
    }

    return 0;
}