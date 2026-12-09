#include <cstdint>
#include <iostream>
#include <string>

int main() {
    std::int64_t seuil = 0;
    std::int64_t cadenceMin = 0;
    if (!(std::cin >> seuil >> cadenceMin)) return 0;
    int n = 0;
    std::cin >> n;
    int attentes = 0;
    int saines = 0;
    for (int i = 0; i < n; ++i) {
        std::string nom;
        std::int64_t gpu = 0;
        std::int64_t cpu = 0;
        std::int64_t cadence = 0;
        std::cin >> nom >> gpu >> cpu >> cadence;
        const bool gpuGrand = gpu >= seuil;
        const bool cpuGrand = cpu >= seuil;
        std::string verdict;
        if (gpuGrand && cpuGrand) verdict = gpu >= cpu ? "LES DEUX GPU" : "LES DEUX CPU";
        else if (gpuGrand) verdict = "CARTE";
        else if (cpuGrand) verdict = "PROCESSEUR";
        else if (cadence < cadenceMin) {
            verdict = "ATTENTE";
            ++attentes;
        } else {
            verdict = "RIEN A FAIRE";
            ++saines;
        }
        std::cout << nom << ' ' << verdict << '\n';
    }
    std::cout << "ATTENTES " << attentes << "\nSAINES " << saines << '\n';
}
