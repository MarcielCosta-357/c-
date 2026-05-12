#include <iostream>//inicialização
#include <locale.h>//acentuação
#include <string>//usar textos

using namespace std;

int main()
{
    setlocale (LC_ALL, "Portuguese");
 
//Exercício 8.

    int num;
    
    cout << "Digite um número inteiro: ";
    cin >> num;
    
    if (num >= 10 && num <= 50) {
        cout << "O número " << num << " está entre 10 e 50."<< endl;
    } else
        cout << "O número " << num << " NÃO está entre 10 e 50. "<< endl;
        
    return 0;
}