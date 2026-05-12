#include <iostream>
#include <string>
#include <iomanip> // Para formatar a saída (casas decimais)
#include <vector>  // Incluído para referência futura, não usado diretamente na lógica principal

// Usar o namespace std para facilitar a escrita
using namespace std;

class ContaBancaria {
private:
    // Atributos privados: só podem ser acessados pelos métodos da própria classe.
    double saldo;
    string senha;
    double limite; // Novo atributo para o limite da conta

    // Valida se um valor de saque é permitido.
    //parametro "valor" O valor que se deseja sacar.
    //retorna true se o valor for menor ou igual ao saldo mais o limite; false caso contrário.
    bool validar_saque(double valor) {
        return valor <= (saldo + limite);
    }

public:
    // Atributo público: pode ser acessado diretamente de fora da classe.
    string titular;

    // Construtor da classe ContaBancaria.
    // parametro "nome_titular" Nome do titular da conta.
    // parametro "senha_inicial" Senha para proteger a conta.
    // parametro "limite_inicial" Limite de crédito inicial.
    
    ContaBancaria(string nome_titular, string senha_inicial, double limite_inicial) {
        titular = nome_titular;
        senha = senha_inicial;
        limite = limite_inicial;
        saldo = 0.0; // Toda nova conta começa com saldo zero.
        cout << "Conta criada para " << titular << ". Bem-vindo(a)!" << endl;
    }

    // --- Métodos Públicos ---

    // Deposita um valor na conta.
    // parametro "valor" O valor a ser depositado (deve ser positivo).
    
    void depositar(double valor) {
        if (valor > 0) {
            saldo += valor;
            cout << "Depósito de R$ " << fixed << setprecision(2) << valor << " realizado com sucesso na conta de " << titular << "." << endl;
        } else {
            cout << "Erro: O valor do depósito deve ser positivo." << endl;
        }
    }

    // Realiza um saque da conta após validar a senha e o limite.
    // parametro "valor" O valor a ser sacado.
    // parametro "senha_fornecida" A senha para autorizar a operação.
     
    void sacar(double valor, string senha_fornecida) {
        if (senha_fornecida != this->senha) {
            cout << "Erro: Senha incorreta. Operação de saque cancelada por segurança." << endl;
            return;
        }

        if (valor <= 0) {
            cout << "Erro: O valor do saque deve ser positivo." << endl;
            return;
        }

        if (validar_saque(valor)) {
            saldo -= valor;
            cout << "Saque de R$ " << fixed << setprecision(2) << valor << " realizado com sucesso da conta de " << titular << "." << endl;
        } else {
            cout << "Erro: Saldo e limite insuficientes para realizar o saque de R$ " << fixed << setprecision(2) << valor << "." << endl;
        }
    }

    // Transfere um valor desta conta para outra.
    // parametro "conta_destino" A conta que receberá o valor (passada por referência).
    // parametro "valor" O valor a ser transferido.
    // parametro "senha_fornecida" A senha da conta de origem para autorizar a transferência.
    
    void transferir(ContaBancaria &conta_destino, double valor, string senha_fornecida) {
        if (senha_fornecida != this->senha) {
            cout << "Erro: Senha incorreta. Transferência não autorizada." << endl;
            return;
        }

        if (valor <= 0) {
            cout << "Erro: O valor da transferência deve ser positivo." << endl;
            return;
        }

        if (validar_saque(valor)) {
            // Se a validação passou, realiza a transferência
            this->saldo -= valor; // Debita da conta de origem
            conta_destino.depositar(valor); // Credita na conta de destino
            cout << "Transferência de R$ " << fixed << setprecision(2) << valor
                 << " de " << this->titular << " para " << conta_destino.titular
                 << " realizada com sucesso." << endl;
        } else {
            cout << "Erro: Saldo e limite insuficientes para realizar a transferência de R$ " << fixed << setprecision(2) << valor << "." << endl;
        }
    }

    // Exibe o saldo atual e o limite da conta após validar a senha.
    // parametro "senha_fornecida" A senha para autorizar a visualização.
    
    void exibir_saldo(string senha_fornecida) {
        if (senha_fornecida == this->senha) {
            cout << "----------------------------------------" << endl;
            cout << "Titular: " << titular << endl;
            cout << "Saldo: R$ " << fixed << setprecision(2) << saldo << endl;
            cout << "Limite disponível: R$ " << fixed << setprecision(2) << limite << endl;
            cout << "Total disponível para saque: R$ " << fixed << setprecision(2) << saldo + limite << endl;
            cout << "----------------------------------------" << endl;
        } else {
            cout << "Erro: Senha incorreta. Não é possível exibir o saldo." << endl;
        }
    }
};

int main() {
    setlocale(LC_ALL, "Portuguese"); // Habilita acentuação no console

    cout << "--- Iniciando Simulação Bancária com Duas Contas ---" << endl;

    // 1. Criar dois objetos da classe ContaBancaria
    ContaBancaria conta1("Marciel Costa da Rosa", "senha123", 500.00);
    ContaBancaria conta2("Joana Silva", "abc456", 200.00);

    cout << "\n--- Operações Iniciais (Depósitos) ---" << endl;
    conta1.depositar(1000.00);
    conta2.depositar(300.00);

    // Exibir saldos iniciais
    conta1.exibir_saldo("senha123");
    conta2.exibir_saldo("abc456");

    cout << "\n--- Testando Método de Saque ---" << endl;
    // Saque que utiliza parte do limite, mas é válido
    cout << "Saque válido (usa parte do limite):" << endl;
    conta1.sacar(1200.00, "senha123");
    conta1.exibir_saldo("senha123");

    // Saque inválido (valor maior que saldo + limite)
    cout << "\nSaque inválido (valor excede o limite total):" << endl;
    conta1.sacar(500.00, "senha123");
    conta1.exibir_saldo("senha123");

    cout << "\n--- Testando Método de Transferência ---" << endl;
    // Transferência bem-sucedida de conta1 para conta2
    cout << "Transferência bem-sucedida:" << endl;
    conta1.transferir(conta2, 150.00, "senha123");

    // Exibindo saldos após a transferência
    cout << "\nSaldos após a transferência bem-sucedida:" << endl;
    conta1.exibir_saldo("senha123");
    conta2.exibir_saldo("abc456");

    // Tentativa de transferência com senha incorreta
    cout << "\nTentativa de transferência com senha incorreta:" << endl;
    conta2.transferir(conta1, 50.00, "senha_errada");

    // Tentativa de transferência com valor maior que o limite total
    cout << "\nTentativa de transferência com valor insuficiente:" << endl;
    conta2.transferir(conta1, 800.00, "abc456");

    cout << "\n--- Validação de Saque ---" << endl;
    cout << "O método privado validar_saque() foi usado internamente nos testes acima." << endl;


    cout << "\n--- Saldo Final das Contas ---" << endl;
    conta1.exibir_saldo("senha123");
    conta2.exibir_saldo("abc456");

    cout << "\n--- Simulação Encerrada ---" << endl;

    return 0;
}