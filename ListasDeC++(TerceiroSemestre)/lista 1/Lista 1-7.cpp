#include <iostream>
#include <iomanip> // Biblioteca necessária para formatar as casas decimais

using namespace std;

int main() {
    float h;
    char sexo;
    float peso_ideal;

    // Entrada de dados
    cout << "Digite a sua altura em metros (ex: 1.75): ";
    cin >> h;
    
    cout << "Digite o seu sexo (M para Masculino, F para Feminino): ";
    cin >> sexo;

    // Configura a saída para mostrar apenas 2 casas decimais
    cout << fixed << setprecision(2);

    // Processamento e Saída de dados
    if (sexo == 'M' || sexo == 'm') {
        peso_ideal = (72.7 * h) - 58;
        cout << "O seu peso ideal calculado e: " << peso_ideal << " kg" << endl;
    } 
    else if (sexo == 'F' || sexo == 'f') {
        peso_ideal = (62.1 * h) - 44.7;
        cout << "O seu peso ideal calculado e: " << peso_ideal << " kg" << endl;
    } 
    else {
        cout << "Erro: Opcão de sexo invalida. Por favor, digite 'M' ou 'F'." << endl;
    }

    return 0;
}