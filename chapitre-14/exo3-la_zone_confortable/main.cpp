#include <iostream>
#include <string>

int main() {
    int n;
    if (!(std::cin >> n)) return 0;

    int confortables = 0;
    int tropPres = 0;
    for (int i = 0; i < n; ++i) {
        std::string nom;
        long long distance;
        long long caracteres;
        std::cin >> nom >> distance >> caracteres;

        const char *verdict;
        if (distance < 750) {
            verdict = "TROP PRES";
            ++tropPres;
        } else if (distance > 3000) {
            verdict = "TROP LOIN";
        } else if (caracteres > 100) {
            verdict = "TROP DENSE";
        } else {
            verdict = "OK";
            ++confortables;
        }
        std::cout << nom << ' ' << verdict << '\n';
    }

    std::cout << "CONFORTABLES " << confortables << '\n';
    std::cout << "TROP PRES " << tropPres << '\n';
}
