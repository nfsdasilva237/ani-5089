#include <iostream>
#include <string>

int main() {
    int n = 0;
    if (!(std::cin >> n)) return 0;
    int casques = 0, replis = 0, refus = 0;
    for (int i = 0; i < n; ++i) {
        std::string nom;
        int env = 0, loader = 0, direct = 0, sim = 0;
        std::cin >> nom >> env >> loader >> direct >> sim;
        const char* chemin = "AUCUN";
        if (env) chemin = "ENV";
        else if (loader) chemin = "LOADER";
        else if (direct) chemin = "DIRECT";
        else if (sim) chemin = "SIM";
        if (env || loader || direct) ++casques;
        else if (sim) ++replis;
        else ++refus;
        std::cout << nom << ' ' << chemin << '\n';
    }
    std::cout << "CASQUES " << casques << "\nREPLIS " << replis << "\nREFUS " << refus << '\n';
}
