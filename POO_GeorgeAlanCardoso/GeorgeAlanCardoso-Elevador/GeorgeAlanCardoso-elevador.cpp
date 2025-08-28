#include <iostream>

class Elevador {
private:
    int andarAtual;
    int totalAndares;
    int capacidade;
    int pessoasPresentes;

public:
    // Construtor para inicializar o elevador
    Elevador(int capacidade, int totalAndares) {
        this->capacidade = capacidade;
        this->totalAndares = totalAndares;
        this->andarAtual = 0;
        this->pessoasPresentes = 0;
    }

    void entra() {
        if (pessoasPresentes < capacidade) {
            pessoasPresentes++;
            std::cout << "Uma pessoa entrou no elevador. Pessoas presentes: " << pessoasPresentes << "\n";
        } else {
            std::cout << "Elevador cheio! Não é possível adicionar mais pessoas.\n";
        }
    }

    void sai() {
        if (pessoasPresentes > 0) {
            pessoasPresentes--;
            std::cout << "Uma pessoa saiu do elevador. Pessoas presentes: " << pessoasPresentes << "\n";
        } else {
            std::cout << "O elevador já está vazio.\n";
        }
    }

    void sobe() {
        if (andarAtual < totalAndares) {
            andarAtual++;
            std::cout << "Subindo... Andar atual: " << andarAtual << "\n";
        } else {
            std::cout << "Já estamos no último andar.\n";
        }
    }

    void desce() {
        if (andarAtual > 0) {
            andarAtual--;
            std::cout << "Descendo... Andar atual: " << andarAtual << "\n";
        } else {
            std::cout << "Já estamos no térreo.\n";
        }
    }

    int getAndarAtual() { return andarAtual; }
    int getTotalAndares() { return totalAndares; }
    int getCapacidade() { return capacidade; }
    int getPessoasPresentes() { return pessoasPresentes; }
};

int main() {
    Elevador elevador(5, 10); // Capacidade de 5 pessoas e 10 andares

    elevador.entra();
    elevador.entra();
    elevador.sai();
    elevador.sobe();
    elevador.sobe();
    elevador.desce();
    elevador.sai();
    elevador.sai();
    elevador.sai();
    
    std::cout << "\nEstado final do elevador:" << "\n";
    std::cout << "Andar Atual: " << elevador.getAndarAtual() << "\n";
    std::cout << "Pessoas Presentes: " << elevador.getPessoasPresentes() << "\n";
    std::cout << "Capacidade: " << elevador.getCapacidade() << "\n";
    std::cout << "Total de Andares: " << elevador.getTotalAndares() << "\n";
    
    return 0;
}
