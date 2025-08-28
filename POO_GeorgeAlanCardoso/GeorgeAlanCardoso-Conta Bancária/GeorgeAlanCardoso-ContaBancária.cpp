#include <iostream>

class ContaBancaria {
private:
    std::string titular;
    int numeroConta;
    float saldo;

public:
    // Construtor
    ContaBancaria(std::string nome, int numero, float saldoInicial) {
        titular = nome;
        numeroConta = numero;
        saldo = saldoInicial;
    }

    void depositar(float valor) {
        if (valor > 0) {
            saldo += valor;
            std::cout << "Depósito de R$" << valor << " realizado. Saldo atual: R$" << saldo << "\n";
        } else {
            std::cout << "Valor inválido para depósito.\n";
        }
    }

    void sacar(float valor) {
        if (valor > 0 && valor <= saldo) {
            saldo -= valor;
            std::cout << "Saque de R$" << valor << " realizado. Saldo atual: R$" << saldo << "\n";
        } else {
            std::cout << "Saldo insuficiente ou valor inválido.\n";
        }
    }

    void consultarSaldo() {
        std::cout << "Saldo da conta de " << titular << " (Conta " << numeroConta << "): R$" << saldo << "\n";
    }
};

// Programa principal
int main() {
    ContaBancaria conta("João Silva", 12345, 500.0);  // Titular: João Silva, Conta nº 12345, Saldo inicial: R$500

    conta.consultarSaldo();
    conta.depositar(150);
    conta.sacar(100);
    conta.consultarSaldo();

    return 0;
}
