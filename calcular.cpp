#include <iostream>
#include <vector>
#include <string>
#include <iomanip>
#include <cmath>

using namespace std;

// Estrutura para armazenar as informações de cada cor
struct Cor {
    string nome;
    double pontuacao;
    double porcentagem;
    double quadradosExatos;
    int quadradosArredondados;
};

int main() {
    int totalPixels;
    int numCores;
    double somaPontuacoes = 0.0;

    cout << "=== Calculadora de Proporcao Cromatica ===" << endl;
    
    // Solicita a quantidade total de pixels (ex: 12x16 = 192)
    cout << "Digite a quantidade total de pixels na grade: ";
    cin >> totalPixels;

    // Solicita a quantidade de cores que serao utilizadas
    cout << "Digite a quantidade de cores na composicao: ";
    cin >> numCores;

    vector<Cor> cores(numCores);

    // Entrada de dados para cada cor
    for (int i = 0; i < numCores; i++) {
        cout << "\n--- Cor " << (i + 1) << " ---" << endl;
        cout << "Nome da cor: ";
        cin >> ws; // Limpa o buffer
        getline(cin, cores[i].nome);
        cout << "Pontuacao (peso) da cor: ";
        cin >> cores[i].pontuacao;

        somaPontuacoes += cores[i].pontuacao;
    }

    // Processamento dos calculos
    for (int i = 0; i < numCores; i++) {
        // Calcula a porcentagem com base no total das pontuacoes
        cores[i].porcentagem = (cores[i].pontuacao * 100.0) / somaPontuacoes;

        // Trunca a porcentagem para 1 casa decimal para simular o calculo do documento (ex: 57.1%)
        cores[i].porcentagem = floor(cores[i].porcentagem * 10.0) / 10.0;

        // Calcula a quantidade de quadrados com base na porcentagem
        cores[i].quadradosExatos = (totalPixels * cores[i].porcentagem) / 100.0;
        
        // Arredonda para o inteiro mais proximo para a contagem final de pixels
        cores[i].quadradosArredondados = round(cores[i].quadradosExatos);
    }

    // Saida de dados formatada
    cout << "\n==========================================" << endl;
    cout << "RESULTADOS DO CALCULO" << endl;
    cout << "==========================================" << endl;
    cout << "Soma total das pontuacoes: " << somaPontuacoes << " -> 100%" << endl;
    cout << "Total de pixels na grade: " << totalPixels << " -> 100%\n" << endl;

    for (int i = 0; i < numCores; i++) {
        cout << "Cor: " << cores[i].nome << endl;
        
        // Exibe a regra de tres da porcentagem
        cout << fixed << setprecision(1);
        cout << "- Porcentagem: " << somaPontuacoes << " -> 100% | " 
             << cores[i].pontuacao << " -> X = " << cores[i].porcentagem << "%" << endl;
        
        // Exibe a regra de tres dos pixels (quadrados)
        cout << fixed << setprecision(2);
        cout << "- Quadrados (Exato): " << totalPixels << " -> 100% | " 
             << "X -> " << setprecision(1) << cores[i].porcentagem << "% = " 
             << setprecision(2) << cores[i].quadradosExatos << " quadrados" << endl;
             
        // Exibe o valor final aplicável na grade
        cout << "- Pixels finais a pintar: " << cores[i].quadradosArredondados << " pixels" << endl;
        cout << "------------------------------------------" << endl;
    }

    return 0;
}