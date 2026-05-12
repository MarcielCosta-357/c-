#include <iostream>//inicialização
#include <locale.h>//acentuação
#include <string>//usar textos

using namespace std;

int main()
{
    setlocale (LC_ALL, "Portuguese");
 
//Exercício 3.
	
	int idade;
	
	cout << "Digite sua idade: ";
	cin >> idade;
	
	if (idade >= 18) {
	    cout << "Você é maior de idade." << endl;
}   else 
	    cout << "Você ainda é menor de idade." << endl;

    return 0;
}