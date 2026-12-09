#include <algorithm>
#include <cstdint>
#include <iostream>
#include <string>

std::int64_t pixelsPour(std::int64_t largeur, std::int64_t hauteur, std::int64_t echelle) {
    const std::int64_t largeurRendue = largeur * echelle / 1000;
    const std::int64_t hauteurRendue = hauteur * echelle / 1000;
    return largeurRendue * hauteurRendue;
}

std::int64_t tempsPour(std::int64_t fixe, std::int64_t pente,
                       std::int64_t largeur, std::int64_t hauteur, std::int64_t echelle) {
    return fixe + pente * pixelsPour(largeur, hauteur, echelle) / 1000000;
}

int main() {
    std::int64_t fixe = 0;
    std::int64_t pente = 0;
    std::int64_t budget = 0;
    if (!(std::cin >> fixe >> pente >> budget)) return 0;
    int n = 0;
    std::cin >> n;
    int tiennent = 0;
    for (int i = 0; i < n; ++i) {
        std::string nom;
        std::int64_t largeur = 0;
        std::int64_t hauteur = 0;
        std::int64_t echelle = 0;
        std::cin >> nom >> largeur >> hauteur >> echelle;
        const std::int64_t pixels = pixelsPour(largeur, hauteur, echelle);
        const std::int64_t temps = fixe + pente * pixels / 1000000;
        const bool tient = temps <= budget;
        tiennent += tient;
        std::int64_t echelleMax = 0;
        for (std::int64_t candidate = 200; candidate <= 2000; candidate += 5) {
            if (tempsPour(fixe, pente, largeur, hauteur, candidate) <= budget)
                echelleMax = candidate;
        }
        std::cout << nom << ' ' << pixels << ' ' << temps << ' '
                  << (tient ? "TIENT" : "DEPASSE") << ' ';
        if (echelleMax == 0) std::cout << "AUCUNE\n";
        else std::cout << echelleMax << '\n';
    }
    std::cout << "TIENNENT " << tiennent << '\n';
}
