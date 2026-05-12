#include <iostream>//inicialização
#include <locale.h>//acentuação
#include <string>//usar textos

using namespace std;

 //Exercício 5. 
 
double valor_maximo(double limite, double saldo){
   return limite + saldo;
}

double realizar_saque(double saldo_atual, double limite, double valor_saque) {
    if (valor_saque > 0 && valor_saque <= valor_maximo(limite, saldo_atual)) {
        
        double novo_saldo = saldo_atual - valor_saque;
        
        cout << "Saque de R$" << valor_saque << " realizado com sucesso." << endl;
            return novo_saldo;
    } else {

        cout << "ERRO: O valor solicitado (R$" << valor_saque << ") e invalido ou excede o valor maximo de R$" << valor_maximo(limite, saldo_atual) << endl;
        return saldo_atual;
    }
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
   
    saldo = realizar_saque(saldo, limite, saque);

    cout << "O seu saldo atual é de: R$" << saldo << endl;
    return 0;
}