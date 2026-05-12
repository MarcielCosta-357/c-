#include <iostream>

using namespace std;

int main() {
    double resistencia, corrente, tensao;

    // Coleta dos dados
    cout << "Digite o valor da resistencia (em Ohms - Ω): ";
    cin >> resistencia;

    cout << "Digite o valor da corrente eletrica (em Amperes - A): ";
    cin >> corrente;

    // Cálculo da tensão elétrica
    tensao = resistencia * corrente;

    // Exibição do resultado
    cout << "\nA tensao eletrica resultante é: " << tensao << " V (Volts)" << endl;

    return 0;
}