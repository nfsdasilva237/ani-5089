#include <cstdlib>
#include <iostream>

int main() {
    long long cran;
    long long seuil;
    int n;
    if (!(std::cin >> cran >> seuil >> n)) return 0;

    bool arme = true;
    long long cumul = 0;
    int crans = 0;
    int sansArmement = 0;

    for (int i = 1; i <= n; ++i) {
        long long axe;
        std::cin >> axe;
        long long pivot = 0;
        if (std::llabs(axe) < seuil) {
            arme = true;
        } else {
            ++sansArmement;
            if (arme) {
                pivot = axe < 0 ? -cran : cran;
                arme = false;
                ++crans;
            }
        }
        cumul += pivot;
        std::cout << i << ' ' << axe << ' ' << pivot << ' ' << cumul << '\n';
    }

    std::cout << "CRANS " << crans << '\n';
    std::cout << "SANS ARMEMENT " << sansArmement << '\n';
}
