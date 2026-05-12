#include <iostream>//inicialização
#include <locale.h>//acentuação
#include <string>//usar textos

using namespace std;

 //Exercício 1. 
int soma_tres_numeros(int a, int b, int c);
int soma_tres_numeros(int a, int b, int c){
    return a + b + c;
}
int main()
{
    setlocale (LC_ALL, "Portuguese");
    
    int num1, num2, num3;
    
    cout << "Digite um número inteiro: ";
    cin >> num1;
    
    cout << "Digite outro número inteiro: ";
    cin >> num2;
    
    cout <<"Digite mais um número inteiro: ";
    cin >> num3;
    
    cout << "A soma dos tres números é: " << soma_tres_numeros(num1, num2, num3) << endl;

    return 0;
}