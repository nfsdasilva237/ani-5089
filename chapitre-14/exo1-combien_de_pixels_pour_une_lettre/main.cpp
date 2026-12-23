#include <iostream>
#include <string>

int main() {
    long long densite;
    int n;
    if (!(std::cin >> densite >> n)) return 0;

    int lisibles = 0;
    int illisibles = 0;
    for (int i = 0; i < n; ++i) {
        std::string nom;
        long long hauteur;
        long long distance;
        std::cin >> nom >> hauteur >> distance;

        const long long angle = distance == 0 ? 0 : hauteur * 5700 / distance;
        const long long pixels = distance == 0 ? 0 : densite * angle / 100;
        const long long hauteurMinimale = distance == 0 ? 0 : distance / 57;
        const char *verdict;
        if (pixels < 10) {
            verdict = "ILLISIBLE";
            ++illisibles;
        } else if (pixels < 20) {
            verdict = "PENIBLE";
        } else {
            verdict = "LISIBLE";
            ++lisibles;
        }
        std::cout << nom << ' ' << angle << ' ' << pixels << ' ' << hauteurMinimale << ' ' << verdict << '\n';
    }

    std::cout << "LISIBLES " << lisibles << '\n';
    std::cout << "ILLISIBLES " << illisibles << '\n';
}
