#include <algorithm>
#include <cstdint>
#include <iostream>
#include <string>

int main() {
    int n = 0;
    if (!(std::cin >> n)) return 0;
    std::int64_t economises = 0;
    int suspectes = 0;
    for (int i = 0; i < n; ++i) {
        std::string nom;
        std::int64_t objets = 0;
        std::int64_t groupes = 0;
        std::int64_t elimines = 0;
        std::cin >> nom >> objets >> groupes >> elimines;
        const std::int64_t restants = std::max<std::int64_t>(0, objets - elimines);
        const std::int64_t ordresSans = restants * 2;
        const std::int64_t groupesEmployes = std::min(groupes, restants);
        const std::int64_t ordresAvec = groupesEmployes * 2;
        const bool suspecte = elimines == 0;
        economises += ordresSans - ordresAvec;
        suspectes += suspecte;
        std::cout << nom << ' ' << restants << ' ' << ordresSans << ' ' << ordresAvec << ' '
                  << (suspecte ? "AABB ABSENTES" : "OK") << '\n';
    }
    std::cout << "ECONOMISES " << economises << "\nSUSPECTES " << suspectes << '\n';
}
