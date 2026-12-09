#include <cstdint>
#include <iostream>
#include <string>

std::int64_t debit(std::int64_t largeur, std::int64_t hauteur,
                   std::int64_t yeux, std::int64_t hertz) {
    return largeur * hauteur * yeux * hertz;
}

int main() {
    std::int64_t refLargeur = 0;
    std::int64_t refHauteur = 0;
    std::int64_t refYeux = 0;
    std::int64_t refHertz = 0;
    if (!(std::cin >> refLargeur >> refHauteur >> refYeux >> refHertz)) return 0;
    const std::int64_t reference = debit(refLargeur, refHauteur, refYeux, refHertz);
    int n = 0;
    std::cin >> n;
    int plusLourds = 0;
    for (int i = 0; i < n; ++i) {
        std::string nom;
        std::int64_t largeur = 0;
        std::int64_t hauteur = 0;
        std::int64_t yeux = 0;
        std::int64_t hertz = 0;
        std::cin >> nom >> largeur >> hauteur >> yeux >> hertz;
        const std::int64_t valeur = debit(largeur, hauteur, yeux, hertz);
        const std::int64_t rapport = reference == 0 ? 0 : valeur * 100 / reference;
        plusLourds += rapport >= 200;
        std::cout << nom << ' ' << valeur << ' ' << rapport << '\n';
    }
    std::cout << "REFERENCE " << reference << "\nPLUS LOURDS " << plusLourds << '\n';
}
