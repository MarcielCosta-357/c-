#include <iostream>//inicialização
#include <locale.h>//acentuação
#include <string>//usar textos

using namespace std;

int main()
{
    setlocale (LC_ALL, "Portuguese");
 
//Exercício 7.

    int num, soma = 0;
    
        do {
            cout << "Digite um número inteiro que queira adcionar na soma. Ou digite 0 para finalizar o processo: ";
            cin >> num;
            soma += num;
        } while (num != 0);
    
        cout << "A soma dos números digitados é: " << soma << endl;
        
    return 0;
}