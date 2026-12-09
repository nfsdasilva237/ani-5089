#include <algorithm>
#include <cstdint>
#include <iostream>
#include <vector>

int main() {
    std::int64_t budget = 0;
    int n = 0;
    if (!(std::cin >> budget >> n)) return 0;
    std::vector<std::int64_t> durees;
    durees.reserve(n > 0 ? static_cast<std::size_t>(n) : 0);
    std::int64_t somme = 0;
    std::int64_t maximum = 0;
    int depassements = 0;
    int suite = 0;
    int pireSuite = 0;
    for (int i = 0; i < n; ++i) {
        std::int64_t duree = 0;
        std::cin >> duree;
        durees.push_back(duree);
        somme += duree;
        maximum = i == 0 ? duree : std::max(maximum, duree);
        if (duree > budget) {
            ++depassements;
            ++suite;
            pireSuite = std::max(pireSuite, suite);
        } else suite = 0;
    }
    std::int64_t mediane = 0;
    if (n > 0) {
        std::sort(durees.begin(), durees.end());
        if (n % 2 == 1) mediane = durees[static_cast<std::size_t>(n / 2)];
        else mediane = (durees[static_cast<std::size_t>(n / 2 - 1)] + durees[static_cast<std::size_t>(n / 2)]) / 2;
    }
    const std::int64_t moyenne = n > 0 ? somme / n : 0;
    std::cout << "MOYENNE " << moyenne << "\nMEDIANE " << mediane
              << "\nMAXIMUM " << maximum << "\nDEPASSEMENTS " << depassements
              << "\nPIRE SUITE " << pireSuite << '\n';
}
