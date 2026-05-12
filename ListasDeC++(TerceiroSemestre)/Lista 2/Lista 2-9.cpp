#include <iostream>
#include <iomanip>

using namespace std;

int main() {
    float salario_atual, percentual, aumento, novo_salario;

    // Entrada de dados
    cout << "Digite o salario atual do colaborador: R$ ";
    cin >> salario_atual;

    // Lógica para definir a porcentagem de reajuste
    if (salario_atual <= 280.00) {
        percentual = 20;
    } 
    else if (salario_atual <= 700.00) {
        percentual = 15;
    } 
    else if (salario_atual <= 1500.00) {
        percentual = 10;
    } 
    else {
        percentual = 5;
    }

    // Cálculos
    aumento = salario_atual * (percentual / 100.0);
    novo_salario = salario_atual + aumento;

    // Formatação de saída para 2 casas decimais
    cout << fixed << setprecision(2);

    // Exibição dos resultados
    cout << "\n--- Resumo do Reajuste Tabajara ---" << endl;
    cout << "Salario antes do reajuste: R$ " << salario_atual << endl;
    // Para o percentual, podemos usar setprecision(0) para não mostrar casas decimais na porcentagem
    cout << "Percentual de aumento aplicado: " << setprecision(0) << percentual << "%" << endl;
    // Voltando para 2 casas decimais para o dinheiro
    cout << fixed << setprecision(2);
    cout << "Valor do aumento: R$ " << aumento << endl;
    cout << "Novo salario, apos o aumento: R$ " << novo_salario << endl;

    return 0;
}