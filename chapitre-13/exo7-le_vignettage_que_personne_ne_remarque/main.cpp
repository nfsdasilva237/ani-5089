#include <algorithm>
#include <iostream>

int main() {
    long long maxi;
    long long duree;
    long long pas;
    int n;
    if (!(std::cin >> maxi >> duree >> pas >> n)) return 0;

    long long increment = 0;
    if (duree > 0) increment = maxi * pas / duree;
    if (maxi > 0 && increment < 1) increment = 1;

    long long intensite = 0;
    int premierPlein = 0;
    int pleines = 0;
    for (int i = 1; i <= n; ++i) {
        int mouvement;
        std::cin >> mouvement;
        if (mouvement != 0) {
            intensite = std::min(maxi, intensite + increment);
        } else {
            intensite = std::max(0LL, intensite - increment);
        }
        std::cout << i << ' ' << intensite << '\n';
        if (intensite == maxi) {
            if (premierPlein == 0) premierPlein = i;
            ++pleines;
        }
    }

    std::cout << "PLEIN " << premierPlein << '\n';
    std::cout << "PLEINES " << pleines << '\n';
}
