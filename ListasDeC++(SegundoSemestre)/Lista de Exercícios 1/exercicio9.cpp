#include <iostream>//inicialização
#include <locale.h>//acentuação
#include <string>//usar textos

using namespace std;

int main()
{
    setlocale (LC_ALL, "Portuguese");
 
//Exercício 9.

    int num;
    
    cout << "Digite um número inteiro: ";
    cin >> num;
    
    if (num < 0 && num % 5 == 0) {
        cout << "O número " << num << " é negativo e multiplo de 5."<< endl;
    } else if (num < 0 || num % 5 == 0) {
        if (num < 0){
            cout << "O número " << num << " é negativo."<< endl;
        } 
        if (num % 5 == 0) {
            cout << "O número " << num << " é multiplo de 5."<< endl; 
        }
    }
    else
        cout << "O número " << num << " NÃO é negativo nem multiplo de 5. "<< endl;
        
        return 0;
}