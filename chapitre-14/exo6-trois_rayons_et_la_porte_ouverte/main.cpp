#include <cstdlib>
#include <iostream>
#include <string>

int main() {
    int n;
    if (!(std::cin >> n)) return 0;

    int partiels = 0;
    int sauts = 0;
    for (int i = 0; i < n; ++i) {
        std::string nom;
        int centre;
        int haut;
        int cote;
        long long volume;
        std::cin >> nom >> centre >> haut >> cote >> volume;

        const int bloques = centre + haut + cote;
        const long long occlusion = bloques * 1000LL / 3;
        const long long volumeFinal = volume * (1000 - occlusion) / 1000;
        const int occlusionUnRayon = centre == 0 ? 0 : 1000;
        const char *verdict;
        if (bloques == 0) {
            verdict = "LIBRE";
        } else if (bloques == 3) {
            verdict = "OCCLUS";
        } else {
            verdict = "PARTIEL";
            ++partiels;
        }
        if (std::llabs(occlusion - occlusionUnRayon) > 333) ++sauts;
        std::cout << nom << ' ' << occlusion << ' ' << volumeFinal << ' '
                  << occlusionUnRayon << ' ' << verdict << '\n';
    }

    std::cout << "PARTIELS " << partiels << '\n';
    std::cout << "SAUTS " << sauts << '\n';
}
