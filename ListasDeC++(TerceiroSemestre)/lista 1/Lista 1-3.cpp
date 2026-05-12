#include <iostream>

using namespace std;

int main() {
    // Declaração das variáveis
    double comprimento, largura, altura, volume;

    // Coleta das dimensões
    cout << "Digite o valor do comprimento: ";
    cin >> comprimento;

    cout << "Digite o valor da largura: ";
    cin >> largura;

    cout << "Digite o valor da altura: ";
    cin >> altura;

    // Cálculo do volume
    volume = comprimento * largura * altura;

    // Exibição do resultado
    cout << "\nO volume da caixa retangular e: " << volume << endl;

    return 0;
}