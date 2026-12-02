#include <iostream>
#include <string>

int main() {
    int n = 0;
    if (!(std::cin >> n)) return 0;
    int casques = 0, hybrides = 0;
    for (int i = 0; i < n; ++i) {
        std::string nom;
        int casque = 0, carte = 0, logiciel = 0, nettoie = 0;
        std::cin >> nom >> casque >> carte >> logiciel >> nettoie;
        const char* niveau = "AUCUN";
        int descentes = 3;
        if (casque) { niveau = "CASQUE"; descentes = 0; }
        else if (carte) { niveau = "CARTE"; descentes = 1; }
        else if (logiciel) { niveau = "LOGICIEL"; descentes = 2; }
        const bool hybride = descentes > 0 && !nettoie;
        if (descentes == 0) ++casques;
        if (hybride) ++hybrides;
        std::cout << nom << ' ' << niveau << ' ' << descentes << ' '
                  << (hybride ? "HYBRIDE" : "PROPRE") << '\n';
    }
    std::cout << "CASQUES " << casques << "\nHYBRIDES " << hybrides << '\n';
}
