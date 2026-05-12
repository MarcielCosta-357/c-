#include <iostream>

using namespace std;

int main() {
    float num1, num2, resultado;
    int escolha;

    // Entrada de dados
    cout << "Digite o primeiro número: ";
    cin >> num1;
    cout << "Digite o segundo número: ";
    cin >> num2;

    // Exibição do Menu
    cout << "\n--- MENU DE OPERACOES ---\n";
    cout << "1 - Media entre os números digitados\n";
    cout << "2 - Diferenca entre os números digitados (maior pelo menor)\n";
    cout << "3 - Produto entre os números digitados\n";
    cout << "4 - Divisao do primeiro número pelo segundo\n";
    cout << "Escolha uma opcao (1 a 4): ";
    cin >> escolha;

    cout << "\n"; // Pula uma linha para deixar a saída organizada

    // Lógica das operações
    switch (escolha) {
        case 1:
            resultado = (num1 + num2) / 2.0;
            cout << "A media entre os números é: " << resultado << endl;
            break;
            
        case 2:
            // Lógica para subtrair sempre o menor do maior
            if (num1 >= num2) {
                resultado = num1 - num2;
            } else {
                resultado = num2 - num1;
            }
            cout << "A diferenca entre os números é: " << resultado << endl;
            break;
            
        case 3:
            resultado = num1 * num2;
            cout << "O produto dos numeros é: " << resultado << endl;
            break;
            
        case 4:
            // Validação de segurança contra divisão por zero!
            if (num2 != 0) {
                resultado = num1 / num2;
                cout << "A divisao do primeiro pelo segundo é: " << resultado << endl;
            } else {
                cout << "Erro Matematico: Nao e possivel dividir um numero por zero." << endl;
            }
            break;
            
        default:
            cout << "Erro: Opcao invalida. Por favor, escolha um numero de 1 a 4." << endl;
            break;
    }

    return 0;
}