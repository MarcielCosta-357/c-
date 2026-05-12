#include <iostream>
#include <iomanip>

using namespace std;

int main() {
    float nota_trabalho = 2, nota_avaliacao = 3, nota_exame = 5, nota_final;

    // Cálculo da média ponderada
    nota_final = (nota_trabalho + nota_avaliacao + nota_exame) ;

    // Formatação e exibição do resultado
    cout << fixed << setprecision(2);
    cout << "\nA nota final do aluno é: " << nota_final << endl;

    return 0;
}