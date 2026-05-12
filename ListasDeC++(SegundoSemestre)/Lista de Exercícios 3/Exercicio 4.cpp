#include <iostream>//inicialização
#include <locale.h>//acentuação
#include <string>//usar textos
#include <limits> 

using namespace std;

int calcular(int num1, int num2, char operador = '+') {
    switch (operador) {
        case '+':
            return num1 + num2;
        case '-':
            return num1 - num2;
        case '*':
            return num1 * num2;
        case '/':
            if (num2 != 0) {
                return num1 / num2;
            } else {
                cerr << "Erro: Divisão por zero." << endl;
                return 0; 
            }
        default:
            cerr << "Erro: Operador inválido. O padrão '+' será usado." << endl;
            return num1 + num2; 
    }
}

int main()
{
    setlocale (LC_ALL, "Portuguese");
    
    int numero1, numero2;
    char operador;

    cout << "Digite o primeiro numero inteiro: ";
    cin >> numero1;

    cout << "Digite o segundo numero inteiro: ";
    cin >> numero2;

    cout << "Digite o operador (+, -, *, /) ou pressione Enter para somar: ";
    cin >> operador;

    cin.ignore(numeric_limits<streamsize>::max(), '\n'); 

    int resultado = calcular(numero1, numero2, operador);
    cout << "O resultado é: " << resultado << endl;

    return 0;
}