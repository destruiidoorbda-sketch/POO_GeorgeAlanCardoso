#include <iostream>

class BombaDeCombustivel {
private:
    float precoPorLitro;
    float quantidadeDisponivel;

public:
    // Construtor
    BombaDeCombustivel(float preco, float quantidade) {
        this->precoPorLitro = preco;
        this->quantidadeDisponivel = quantidade;
    }

    void abastecerPorValor(float valor) {
        float litros = valor / precoPorLitro;
        if (litros <= quantidadeDisponivel) {
            quantidadeDisponivel -= litros;
            std::cout << "Abastecido " << litros << " litros. Combustível restante: " << quantidadeDisponivel << " litros.\n";
        } else {
            std::cout << "Quantidade insuficiente na bomba!\n";
        }
    }

    void abastecerPorLitro(float litros) {
        float valor = litros * precoPorLitro;
        if (litros <= quantidadeDisponivel) {
            quantidadeDisponivel -= litros;
            std::cout << "Abastecido " << litros << " litros. Valor: R$" << valor << ". Combustível restante: " << quantidadeDisponivel << " litros.\n";
        } else {
            std::cout << "Quantidade insuficiente na bomba!\n";
        }
    }

    void alterarPreco(float novoPreco) {
        precoPorLitro = novoPreco;
        std::cout << "Novo preço por litro: R$" << precoPorLitro << "\n";
    }

    void exibirStatus() {
        std::cout << "Preço por litro: R$" << precoPorLitro << ", Combustível restante: " << quantidadeDisponivel << " litros.\n";
    }
};

// Programa principal
int main() {
    BombaDeCombustivel bomba(5.50, 100); // R$5,50 por litro, 100 litros disponíveis

    bomba.abastecerPorValor(27.50);
    bomba.abastecerPorLitro(10);
    bomba.alterarPreco(5.80);
    bomba.exibirStatus();

    return 0;
}
