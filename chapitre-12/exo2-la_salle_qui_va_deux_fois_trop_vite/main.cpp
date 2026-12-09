#include <cstdint>
#include <iostream>
#include <string>

int main() {
    int n = 0;
    if (!(std::cin >> n)) return 0;
    int derives = 0;
    int lents = 0;
    for (int i = 0; i < n; ++i) {
        std::string nom;
        std::int64_t pas = 0;
        std::int64_t vitesse = 0;
        std::int64_t trames = 0;
        std::int64_t yeux = 0;
        std::cin >> nom >> pas >> vitesse >> trames >> yeux;
        const std::int64_t juste = vitesse * pas * trames / 1000000;
        const std::int64_t fautif = vitesse * pas * trames * yeux / 1000000;
        const std::int64_t remede = vitesse * (pas / 2) * trames / 1000000;
        derives += fautif != juste;
        lents += remede < juste;
        std::cout << nom << ' ' << juste << ' ' << fautif << ' ' << remede << '\n';
    }
    std::cout << "DERIVES " << derives << "\nLENTS " << lents << '\n';
}
