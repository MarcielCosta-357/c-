#include <iostream>
#include <iomanip>

using namespace std;

int main() {
    float numero;
    int qtd_positivos = 0;
    int qtd_negativos = 0;
    int total_numeros = 4;

    // Laço 'for' que repete 4 vezes
    for (int i = 1; i <= total_numeros; i++) {
        cout << "Digite o " << i << "° numero: ";
        cin >> numero;

        // Verifica e conta se é positivo ou negativo
        if (numero > 0) {
            qtd_positivos++; // O '++' soma 1 à variável
        } 
        else if (numero < 0) {
            qtd_negativos++;
        }
        // Se for 0, não fazemos nada (é neutro)
    }

    // Cálculo dos percentuais
    // É necessário converter (cast) para float para a divisão não perder as casas decimais
    float porcentagem_positivos = ((float)qtd_positivos / total_numeros) * 100.0;
    float porcentagem_negativos = ((float)qtd_negativos / total_numeros) * 100.0;

    // Exibição dos resultados
    cout << "\n--- RESUMO DOS DADOS ---" << endl;
    cout << "Quantidade de positivos: " << qtd_positivos << endl;
    cout << "Quantidade de negativos: " << qtd_negativos << endl;
    
    cout << fixed << setprecision(1); // Formata para 1 casa decimal
    cout << "Percentual de positivos: " << porcentagem_positivos << "%" << endl;
    cout << "Percentual de negativos: " << porcentagem_negativos << "%" << endl;

    return 0;
}