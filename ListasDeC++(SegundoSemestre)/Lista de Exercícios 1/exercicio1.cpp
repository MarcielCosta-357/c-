#include <iostream>//inicialização
#include <locale.h>//acentuação
#include <string>//usar textos

using namespace std;

int main()
{
    setlocale (LC_ALL, "Portuguese");
 
 //Exercício 1.   
    
    int num1, num2, soma;
    
    cout << "Digite um número inteiro: ";
    cin >> num1;
    
    cout << "Digite outro número inteiro: ";
    cin >> num2;
    
    soma = num1 + num2;
    cout << "A soma dos dois números é: " << soma << endl;

    return 0;
}