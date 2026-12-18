#include <cmath>
#include <iostream>
#include <string>

int main() {
    int n;
    if (!(std::cin >> n)) return 0;

    int verticaux = 0;
    int utilisables = 0;
    for (int i = 0; i < n; ++i) {
        std::string nom;
        long long x;
        long long y;
        long long z;
        std::cin >> nom >> x >> y >> z;

        const long long longueur = static_cast<long long>(std::sqrt(static_cast<long double>(x * x + z * z)));
        if (longueur <= 100) {
            std::cout << nom << " REGARD VERTICAL\n";
            ++verticaux;
            continue;
        }

        const long long ax = x * 1000 / longueur;
        const long long az = z * 1000 / longueur;
        const long long dx = -az;
        const long long dz = ax;
        std::cout << nom << ' ' << ax << ' ' << az << ' ' << dx << ' ' << dz << '\n';
        ++utilisables;
    }

    std::cout << "VERTICAUX " << verticaux << '\n';
    std::cout << "UTILISABLES " << utilisables << '\n';
}
