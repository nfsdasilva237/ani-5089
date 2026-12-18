#include <iostream>

int main() {
    long long vitesse;
    long long repli;
    int n;
    if (!(std::cin >> vitesse >> repli >> n)) return 0;

    long long total = 0;
    int bornes = 0;
    for (int i = 0; i < n; ++i) {
        long long dt;
        std::cin >> dt;
        const bool borne = dt < 0 || dt > 250000;
        if (borne) {
            dt = repli;
            ++bornes;
        }
        const long long distance = vitesse * dt / 1000000;
        total += distance;
        std::cout << dt << ' ' << distance << ' ' << (borne ? "BORNE" : "OK") << '\n';
    }

    std::cout << "BORNES " << bornes << '\n';
    std::cout << "TOTAL " << total << '\n';
}
