#include <iostream>
#include <string>

int main() {
    int n = 0;
    if (!(std::cin >> n)) return 0;
    int fuites = 0, branchesTotal = 0;
    for (int i = 0; i < n; ++i) {
        std::string fichier, zone, verdict;
        int branches = 0;
        std::cin >> fichier >> zone >> branches;
        branchesTotal += branches;
        if (branches == 0) verdict = "OK";
        else if (zone == "FABRIQUE") verdict = branches <= 1 ? "OK" : "TROP";
        else if (zone == "INIT") verdict = branches <= 3 ? "OK" : "TROP";
        else { verdict = "A FUI"; ++fuites; }
        std::cout << fichier << ' ' << verdict << '\n';
    }
    std::cout << "FUITES " << fuites << "\nBRANCHES " << branchesTotal << '\n';
}
