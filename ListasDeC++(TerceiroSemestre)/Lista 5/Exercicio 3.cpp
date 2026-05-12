#include <iostream>//inicialização
#include <locale.h>//acentuação
#include <string>//usar textos

using namespace std;

 //Exercício 3. 
bool está_em_ordem_crescente(int a, int b, int c);
bool está_em_ordem_crescente(int a, int b, int c){
   return (a <= b) && (b <= c);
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
    
    if (está_em_ordem_crescente(num1,num2,num3)) {
        cout << "Estão em ordem crescente"<< endl;
     } else { 
         cout << "Não então em ordem crescente"<< endl;
    }
    return 0;
}