#include <cstdlib>
#include <iostream>

int main() {
    long long zone;
    long long maximum;
    int n;
    if (!(std::cin >> zone >> maximum >> n)) return 0;

    long long morts = 0;
    long long ecart = 0;

    for (int i = 0; i < n; ++i) {
        long long axe;
        std::cin >> axe;
        const long long absolu = std::llabs(axe);
        long long seuillage = 0;
        long long retrait = 0;

        if (absolu < zone) {
            ++morts;
        } else {
            const long long signe = axe < 0 ? -1 : 1;
            seuillage = signe * maximum * absolu / 1000;
            if (zone == 1000) {
                retrait = absolu >= 1000 ? signe * maximum : 0;
            } else {
                retrait = signe * maximum * (absolu - zone) / (1000 - zone);
            }
        }

        ecart += std::llabs(seuillage - retrait);
        std::cout << seuillage << ' ' << retrait << '\n';
    }

    std::cout << "MORTS " << morts << '\n';
    std::cout << "ECART " << ecart << '\n';
}
