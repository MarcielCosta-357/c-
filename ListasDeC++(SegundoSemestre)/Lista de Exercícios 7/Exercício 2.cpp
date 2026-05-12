#include <iostream>
#include <string>
#include <locale> 

using namespace std;

class Pessoa {
private:
    // Atributos da classe
    string nome_;
    int idade_;
    string email_;
    string telefone_;

public:
    // Primeiro construtor: recebe nome, idade, email e telefone
    Pessoa(string nome, int idade, string email, string telefone) :
        nome_(nome), idade_(idade), email_(email), telefone_(telefone) {
        cout << "Objeto criado com o construtor (nome, idade, email, telefone)!" << endl;
    }

    // Segundo construtor: recebe nome, idade e e-mail
    Pessoa(string nome, int idade, string email) :
        nome_(nome), idade_(idade), email_(email), telefone_("Nao informado") {
        cout << "Objeto criado com o construtor (nome, idade, email)!" << endl;
    }

    // Terceiro construtor: construtor padrão (sem argumentos)
    Pessoa() :
        nome_("Nao informado"), idade_(0), email_("Nao informado"), telefone_("Nao informado") {
        cout << "Objeto criado com o construtor padrao!" << endl;
    }

    // Método para mostrar as informações da pessoa
    void mostrarInformacoes() {
        cout << "\n--- Informacoes da Pessoa ---" << endl;
        // Correção: Usar os nomes corretos dos atributos (com underscore)
        cout << "Nome: " << nome_ << endl;
        cout << "Idade: " << idade_ << " anos" << endl;
        cout << "E-mail: " << email_ << endl;
        cout << "Telefone: " << telefone_ << endl;
        cout << "---------------------------" << endl;
    }
};

int main() {
    
    setlocale(LC_ALL, "Portuguese");

    cout << "Criando objetos da classe Pessoa..." << endl << endl;

    // Objeto 1: utiliza o primeiro construtor (com todos os dados)
    Pessoa pessoa1("Ana Silva", 30, "ana.silva@email.com", "(11) 98765-4321");

    // Objeto 2: utiliza o segundo construtor (sem telefone)
    Pessoa pessoa2("Carlos Souza", 25, "carlos.souza@email.com");

    // Objeto 3: utiliza o construtor padrão (sem dados iniciais)
    Pessoa pessoa3;

    cout << "\nExibindo informacoes dos objetos criados:" << endl;

    // Mostra as informações de cada objeto
    pessoa1.mostrarInformacoes();
    pessoa2.mostrarInformacoes();
    pessoa3.mostrarInformacoes();

    return 0;
}