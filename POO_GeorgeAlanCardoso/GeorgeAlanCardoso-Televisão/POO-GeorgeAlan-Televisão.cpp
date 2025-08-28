#include <iostream>

class Televisao {
private:
    int canal;
    int volume;

public:
    // Construtor
    Televisao() {
        canal = 1;  // Canal inicial
        volume = 10; // Volume inicial
    }

    void setCanal(int novoCanal) {
        if (novoCanal > 0 && novoCanal <= 100) { // Supondo 100 canais disponíveis
            canal = novoCanal;
        } else {
            std::cout << "Canal inválido! Escolha entre 1 e 100.\n";
        }
    }

    void aumentarVolume() {
        if (volume < 100) { // Supondo um volume máximo de 100
            volume++;
        } else {
            std::cout << "Volume máximo atingido!\n";
        }
    }

    void diminuirVolume() {
        if (volume > 0) {
            volume--;
        } else {
            std::cout << "Volume mínimo atingido!\n";
        }
    }

    void exibirStatus() {
        std::cout << "Canal: " << canal << ", Volume: " << volume << "\n";
    }
};

// Programa principal
int main() {
    Televisao tv;

    tv.setCanal(10);
    tv.aumentarVolume();
    tv.aumentarVolume();
    tv.diminuirVolume();
    tv.exibirStatus();

    return 0;
}
