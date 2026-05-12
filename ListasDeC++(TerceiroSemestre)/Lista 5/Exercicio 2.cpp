#include <iostream>//inicialização
#include <locale.h>//acentuação
#include <string>//usar textos

using namespace std;

 //Exercício 2. 
char verificar_parametro(int numero);
char verificar_parametro(int numero){
   if (numero > 0){
       return 'P';
   } else {
        return 'N';
    }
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
    
    cout << "Para o número " <<num1<< " o resultado é: "<<verificar_parametro(num1)<< endl;
    cout << "Para o número " <<num2<< " o resultado é: "<<verificar_parametro(num2)<< endl;
    cout << "Para o número " <<num3<< " o resultado é: "<<verificar_parametro(num3)<< endl;
    return 0;
}