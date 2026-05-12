#include <iostream>
#include <iomanip>

using namespace std;

int main() {
    // Declaração da constante e variáveis
    const double PI = 3.14159;
    double raio, area;

    // Coleta do raio
    cout << "Digite o valor do raio da circunferencia: ";
    cin >> raio;

    // Cálculo da área utilizando apenas multiplicação
    area = PI * raio * raio;

    // Formatação para exibir 4 casas decimais
    cout << fixed << setprecision(4);
    cout << "\nA area da circunferencia e: " << area << endl;

    return 0;
}