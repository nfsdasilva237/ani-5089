#include <algorithm>
#include <iostream>
#include <string>

int main() {
    long long minimale;
    int n;
    if (!(std::cin >> minimale >> n)) return 0;

    int planchers = 0;
    int dangereux = 0;
    for (int i = 0; i < n; ++i) {
        std::string nom;
        long long distance;
        std::cin >> nom >> distance;

        const long long retenue = std::max(minimale, distance);
        const long long gainAvecPlancher = minimale * 1000 / retenue;
        const bool plancher = distance < minimale;
        if (plancher) ++planchers;
        const bool infini = distance == 0;
        if (infini || minimale * 1000 / distance >= 10000) ++dangereux;
        std::cout << nom << ' ' << gainAvecPlancher << ' ';
        if (infini) std::cout << "INFINI";
        else std::cout << minimale * 1000 / distance;
        std::cout << ' ' << (plancher ? "PLANCHER" : "OK") << '\n';
    }

    std::cout << "PLANCHERS " << planchers << '\n';
    std::cout << "DANGEREUX " << dangereux << '\n';
}
