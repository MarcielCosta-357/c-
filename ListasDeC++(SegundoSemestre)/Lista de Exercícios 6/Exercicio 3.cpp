#include <iostream>//inicialização
#include <locale.h>//acentuação
#include <string>//usar textos
#include <iomanip> // Para formatar a saída do saldo (casas decimais)

// Usar o namespace std para facilitar a escrita (evita std::cout, std::endl, etc.)
using namespace std;


//Class ContaBancaria
// Representa uma conta bancária com operações de depósito, saque e consulta de saldo,
//protegidas por senha.
class ContaBancaria {
private:
    // Atributos privados: só podem ser acessados pelos métodos da própria classe.
    double saldo;
    string senha;

public:
    // Atributo público: pode ser acessado diretamente de fora da classe.
    string titular;

    ContaBancaria(string nome_titular, string senha_inicial) {
        titular = nome_titular;
        senha = senha_inicial;
        saldo = 0.0; // Toda nova conta começa com saldo zero.
        cout << "Conta criada para " << titular << ". Bem-vindo(a)!" << endl;
    }

    // --- Métodos Públicos ---

    // Deposita um valor ao saldo da conta.
    void depositar(double valor) {
        if (valor > 0) {
            saldo += valor; // O mesmo que saldo = saldo + valor;
            cout << "Depósito de R$ " << fixed << setprecision(2) << valor << " realizado com sucesso." << endl;
        } else {
            cout << "Erro: O valor do depósito deve ser positivo." << endl;
        }
    }

    // Retira um valor da conta após validar a senha e o saldo.
    void sacar(double valor, string senha_fornecida) {
        // 1º Passo: Validar a senha
        if (senha_fornecida == this->senha) {
            // 2º Passo: Validar se o valor do saque é positivo
            if (valor > 0) {
                 // 3º Passo: Validar se há saldo suficiente
                if (valor <= saldo) {
                    saldo -= valor; // O mesmo que saldo = saldo - valor;
                    cout << "Saque de R$ " << fixed << setprecision(2) << valor << " realizado com sucesso." << endl;
                } else {
                    cout << "Erro: Saldo insuficiente para realizar o saque." << endl;
                }
            } else {
                 cout << "Erro: O valor do saque deve ser positivo." << endl;
            }
        } else {
            cout << "Erro: Senha incorreta. Operação de saque cancelada por segurança." << endl;
        }
    }

    // Exibe o saldo atual da conta após validar a senha.
    // A senha fornecida pelo usuário para autorizar a visualização.
    void exibir_saldo(string senha_fornecida) {
        if (senha_fornecida == this->senha) {
            // Usa 'fixed' e 'setprecision(2)' para formatar o saldo como moeda (ex: 150.50)
            cout << "Saldo atual da conta: R$ " << fixed << setprecision(2) << saldo << endl;
        } else {
            cout << "Erro: Senha incorreta. Não é possível exibir o saldo." << endl;
        }
    }
};

int main() {
    cout << "--- Iniciando Simulação Bancária ---" << endl;
    
    // 1. Criar um objeto da classe ContaBancaria
    ContaBancaria minha_conta("Marciel Costa da Rosa", "CodigoC++");

    cout << "\n--- Testando Operações ---" << endl;

    // 2. Testar o método depositar
    minha_conta.depositar(1000.50);
    minha_conta.depositar(350.00);

    // 3. Testar o método exibirSaldo
    cout << "\nTentando exibir o saldo:" << endl;
    minha_conta.exibir_saldo("senha_errada"); // Teste com senha incorreta
    minha_conta.exibir_saldo("CodigoC++");   // Teste com senha correta

    // 4. Testar o método sacar
    cout << "\nTentando realizar saques:" << endl;
    minha_conta.sacar(200.00, "senha_errada");   // Teste com senha incorreta
    minha_conta.sacar(2000.00, "CodigoC++");  // Teste com saldo insuficiente
    minha_conta.sacar(500.25, "CodigoC++");    // Teste de saque bem-sucedido

    // 5. Exibir o saldo final para confirmar as operações
    cout << "\n--- Saldo Final ---" << endl;
    minha_conta.exibir_saldo("CodigoC++");

    cout << "\n--- Simulação Encerrada ---" << endl;

    return 0;
}