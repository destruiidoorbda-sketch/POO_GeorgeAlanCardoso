#include <iostream>

class Relogio {
private:
    int hora, minuto, segundo;

public:
    // Construtor
    Relogio() : hora(0), minuto(0), segundo(0) {}

    void setHora(int h, int m, int s) {
        if (h >= 0 && h < 24 && m >= 0 && m < 60 && s >= 0 && s < 60) {
            hora = h;
            minuto = m;
            segundo = s;
        } else {
            std::cout << "Hora inválida!\n";
        }
    }

    void getHora(int &h, int &m, int &s) {
        h = hora;
        m = minuto;
        s = segundo;
    }

    void avancarSegundo() {
        segundo++;
        if (segundo == 60) {
            segundo = 0;
            minuto++;
            if (minuto == 60) {
                minuto = 0;
                hora = (hora + 1) % 24;
            }
        }
    }

    void exibirHora() {
        printf("%02d:%02d:%02d\n", hora, minuto, segundo);
    }
};

// Programa principal
int main() {
    Relogio r;
    r.setHora(23, 59, 58);

    r.exibirHora();
    r.avancarSegundo();
    r.exibirHora();
    r.avancarSegundo();
    r.exibirHora();

    return 0;
}
