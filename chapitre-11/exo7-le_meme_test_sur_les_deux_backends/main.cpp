#include <cstdlib>
#include <iostream>
#include <string>

int main() {
    long long tolerance = 0;
    if (!(std::cin >> tolerance)) return 0;
    int n = 0;
    std::cin >> n;
    int divergents = 0;
    for (int i = 0; i < n; ++i) {
        std::string nom;
        long long sim = 0, casque = 0;
        std::cin >> nom >> sim >> casque;
        const long long ecart = std::llabs(sim - casque);
        const char* verdict = "IDENTIQUE";
        if (ecart != 0 && ecart <= tolerance) verdict = "TOLERE";
        else if (ecart > tolerance) { verdict = "DIVERGE"; ++divergents; }
        std::cout << nom << ' ' << ecart << ' ' << verdict << '\n';
    }
    std::cout << "DIVERGENTS " << divergents << "\nPROUVE "
              << ((n > 0 && divergents == 0) ? 1 : 0) << '\n';
}
