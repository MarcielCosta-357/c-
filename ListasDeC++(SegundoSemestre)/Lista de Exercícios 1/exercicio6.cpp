#include <iostream>//inicialização
#include <locale.h>//acentuação
#include <string>//usar textos

using namespace std;

int main()
{
    setlocale (LC_ALL, "Portuguese");
 
//Exercício 6.

    int num, i = 1;
    
    cout << "Digite um número para visualizar sua tabuada: ";
    cin >> num;
    
    cout << "Tabuada do " << num << ":" << endl;
    
    while (i <= 10) {
        cout << "Tabuada do " << num << "x" << i << "=" << num * i << endl;
        i++;
    }    
    return 0;
}