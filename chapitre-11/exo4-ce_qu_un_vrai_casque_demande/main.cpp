#include <cstdint>
#include <iostream>
#include <string>

int main() {
    std::int64_t echelle = 0, budget = 0;
    if (!(std::cin >> echelle >> budget)) return 0;
    int n = 0;
    std::cin >> n;
    int tiennent = 0;
    std::int64_t economises = 0;
    for (int i = 0; i < n; ++i) {
        std::string nom;
        std::int64_t largeur = 0, hauteur = 0;
        std::cin >> nom >> largeur >> hauteur;
        const std::int64_t rw = largeur * echelle / 1000;
        const std::int64_t rh = hauteur * echelle / 1000;
        const std::int64_t pixels = rw * rh * 2;
        const std::int64_t pixelsBase = largeur * hauteur * 2;
        economises += pixelsBase - pixels;
        const bool tient = pixels <= budget;
        if (tient) ++tiennent;
        std::cout << nom << ' ' << rw << ' ' << rh << ' ' << pixels << ' '
                  << (tient ? "TIENT" : "DEPASSE") << '\n';
    }
    std::cout << "TIENNENT " << tiennent << "\nECONOMISES " << economises << '\n';
}
