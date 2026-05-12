#include <iostream>//inicialização
#include <locale.h>//acentuação
#include <string>//usar textos

using namespace std;

 //Exercício 4. 
 
double valor_maximo(double limite, double saldo){
   return limite + saldo;
}
double sacar(double saldo_atual, double valor_saque) {
    return saldo_atual - valor_saque;
}
int main()
{
    setlocale (LC_ALL, "Portuguese");
    
    double limite;
    double saldo;
    double saque;    
    
    cout << "informe o limite da sua conta: R$";
    cin >> limite;
    
    cout << "informe o saldo disponível: R$";
    cin >> saldo;
  
    cout <<"O valor maxímo diponível para saque é: R$"<< valor_maximo(limite, saldo) << endl;

    cout <<"Informe o valor que deseja sacar: R$";
    cin >> saque;
   
    double novo_saldo = sacar(saldo, saque);
    cout <<"O valor de R$"<< saque << " foi debitado do seu saldo de: R$"<< saldo << endl;
    cout <<"O seu saldo atual é de: R$" << novo_saldo << endl;
    return 0;
}