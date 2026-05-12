#include <iostream>

using namespace std;

int main() {
    float num1, num2, num3;
    float maior, menor;

    // Entrada de dados
    cout << "Digite o primeiro numero: ";
    cin >> num1;
    cout << "Digite o segundo numero: ";
    cin >> num2;
    cout << "Digite o terceiro numero: ";
    cin >> num3;

    // Assumimos inicialmente que o primeiro numero é o maior e o menor
    maior = num1;
    menor = num1;

    // Verificando qual é o maior de fato
    if (num2 > maior) {
        maior = num2;
    }
    if (num3 > maior) {
        maior = num3;
    }

    // Verificando qual é o menor de fato
    if (num2 < menor) {
        menor = num2;
    }
    if (num3 < menor) {
        menor = num3;
    }

    // Saída de dados
    cout << "O maior numero e: " << maior << endl;
    cout << "O menor numero e: " << menor << endl;

    return 0;
}