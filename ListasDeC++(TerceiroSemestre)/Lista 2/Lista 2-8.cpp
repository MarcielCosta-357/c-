#include <iostream>
#include <iomanip> // Para formatar o preço com 2 casas decimais

using namespace std;

int main() {
    float preco1, preco2, preco3;

    // Entrada de dados
    cout << "Digite o preco do primeiro produto: R$ ";
    cin >> preco1;
    cout << "Digite o preco do segundo produto: R$ ";
    cin >> preco2;
    cout << "Digite o preco do terceiro produto: R$ ";
    cin >> preco3;

    // Formatando a saída para parecer com dinheiro (2 casas decimais)
    cout << fixed << setprecision(2);

    // Lógica para descobrir o mais barato
    if (preco1 <= preco2 && preco1 <= preco3) {
        cout << "Recomendacao: Compre o PRIMEIRO produto, que custa R$ " << preco1 << endl;
    } 
    else if (preco2 <= preco1 && preco2 <= preco3) {
        cout << "Recomendacao: Compre o SEGUNDO produto, que custa R$ " << preco2 << endl;
    } 
    else {
        cout << "Recomendacao: Compre o TERCEIRO produto, que custa R$ " << preco3 << endl;
    }

    return 0;
}