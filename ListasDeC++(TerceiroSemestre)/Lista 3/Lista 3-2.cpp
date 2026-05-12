#include <iostream>
#include <iomanip>

using namespace std;

int main() {
    
    int codigo; 
    int quantidade;   
    
    float preco_unitario = 0.0;
    float valor_final = 0.0;
    
    cout << "\n--- CARDAPIO DA CASA ---\n";
    cout << "100 - Cachorro quente | R$1,70 \n";
    cout << "101 - Bauru simples | R$2,30 \n";
    cout << "102 - Bauru com ovo | R$2,60\n";
    cout << "103 - Hamburguer | R$2,40 \n";
    cout << "104 - Cheeseburguer | R$2,50\n";
    cout << "105 - Refrigerante | R$1,00 \n";
    cout << "Digite o codigo do produto desejado: ";
    cin >> codigo;
    
    cout << "Digite a quantidade desejada. ";
    cin >> quantidade;
    
    // 2. Verificando o código do produto para descobrir o preço
    switch (codigo) {
        case 100: 
            preco_unitario = 1.70; 
            break;
        case 101: 
            preco_unitario = 2.30; 
            break;
        case 102: 
            preco_unitario = 2.60; 
            break;
        case 103: 
            preco_unitario = 2.40; 
            break;
        case 104: 
            preco_unitario = 2.50; 
            break;
        case 105: 
            preco_unitario = 1.00; 
            break;
        default:
            cout << "Erro: Codigo do produto invalido." << endl;
            return 1; // Encerra o programa com erro
    }

    // 3. Calculando o valor final
    valor_final = preco_unitario * quantidade;

    // 4. Exibindo APENAS o valor final, formatado com 2 casas decimais
    cout << fixed << setprecision(2);
    cout << "Valor final a pagar: R$ " << valor_final << endl;

    return 0;
}