#include <iostream>//inicialização
#include <locale.h>//acentuação
#include <string>//usar textos

using namespace std;

int main()
{
    setlocale (LC_ALL, "Portuguese");
 
//Execício 2.    
	
	int num;
	
	cout << "Digite um número inteiro: ";
	cin >> num;
	
	if (num % 2==0) {
	    cout << "O número " << num << " é par." << endl;
	} else 
	    cout << "O número " << num << " é ímpar." << endl;
	
    return 0;
}