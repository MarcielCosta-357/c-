#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;

int main() {
    int num_int1, num_int2;
    double num_real;

    // Coleta dos dados
    cout << "Digite o primeiro numero inteiro: ";
    cin >> num_int1;

    cout << "Digite o segundo numero inteiro: ";
    cin >> num_int2;

    cout << "Digite o numero real: ";
    cin >> num_real;

    // a. O produto do dobro do primeiro com metade do segundo
    // Dividimos por 2.0 para forçar um resultado com ponto flutuante
    double resultado_a = (2 * num_int1) * (num_int2 / 2.0);

    // b. A soma do triplo do primeiro com o terceiro
    double resultado_b = (3 * num_int1) + num_real;

    // c. O terceiro elevado ao cubo
    double resultado_c = pow(num_real, 3);

    // Formatação e exibição dos resultados
    cout << fixed << setprecision(2);
    cout << "\na. O produto do dobro do 1º com metade do 2º: " << resultado_a << endl;
    cout << "b. A soma do triplo do 1º com o 3º: " << resultado_b << endl;
    cout << "c. O 3º numero elevado ao cubo: " << resultado_c << endl;

    return 0;
}