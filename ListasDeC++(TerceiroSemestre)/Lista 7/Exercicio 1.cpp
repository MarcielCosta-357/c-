#include <iostream>//inicialização
#include <locale.h>//acentuação
#include <string>//usar textos
#include <limits> // Necessário para usar em cin.ignore()
    
    using namespace std;
    
class CidadesBrasil {
private:
    // Atributos da classe.
    // São privados para proteger os dados (encapsulamento).
    string nome;
    string data_fundacao;
    int numero_habitantes;
    int numero_eleitores;

public:
    // --- Funções (métodos) da classe ---

    // Construtor padrão: inicializa os atributos com valores padrão.
    CidadesBrasil() {
        nome = "N/D";
        data_fundacao = "00/00/0000";
        numero_habitantes = 0;
        numero_eleitores = 0;
    }

    // Função para entrada de dados
    void inserir_dados() {
        cout << "--- Inserindo dados da Cidade ---" << endl;

        cout << "Digite o nome da cidade: ";
        // Limpa o buffer de entrada antes de ler uma linha inteira
        // Isso previne problemas ao ler dados depois de um 'cin >>' anterior
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        getline(cin, nome); // getline() permite ler nomes com espaços (ex: "Rio de Janeiro")

        cout << "Digite a data de fundação (ex: DD/MM/AAAA): ";
        getline(cin, data_fundacao);

        cout << "Digite o número de habitantes: ";
        cin >> numero_habitantes;

        cout << "Digite o número de eleitores: ";
        cin >> numero_eleitores;
        
        cout << "---------------------------------" << endl;
    }

    // Função para saída de dados
    void mostrar_dados() {
        cout << "\n--- Informações de " << nome << " ---" << endl;
        cout << "Data de Fundação: " << data_fundacao << endl;
        cout << "Número de Habitantes: " << numero_habitantes << endl;
        cout << "Número de Eleitores: " << numero_eleitores << endl;
        cout << "---------------------------------" << endl;
    }
}; 


int main() {
    // 1. Criando um objeto (uma instância da classe) chamado 'cidade1'
    CidadesBrasil cidade1;

    // 2. Usando a função de entrada de dados para preencher as informações
    cidade1.inserir_dados();

    // 3. Usando a função de saída de dados para mostrar o que foi armazenado
    cidade1.mostrar_dados();


    // --- Outro exemplo, criando uma segunda cidade ---
    cout << "\nAgora, vamos inserir os dados de uma segunda cidade." << endl;
    CidadesBrasil cidade2;
    cidade2.inserir_dados();
    cidade2.mostrar_dados();


    return 0;
}