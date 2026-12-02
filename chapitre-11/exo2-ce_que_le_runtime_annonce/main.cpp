#include <iostream>
#include <string>
#include <unordered_set>
#include <vector>

int main() {
    int e = 0;
    if (!(std::cin >> e)) return 0;
    std::unordered_set<std::string> offertes;
    for (int i = 0; i < e; ++i) {
        std::string extension;
        std::cin >> extension;
        offertes.insert(extension);
    }
    int f = 0;
    std::cin >> f;
    int renoncees = 0;
    for (int i = 0; i < f; ++i) {
        std::string fonction, extension;
        std::cin >> fonction >> extension;
        const bool disponible = offertes.count(extension) != 0;
        if (!disponible) ++renoncees;
        std::cout << fonction << ' ' << (disponible ? "DISPONIBLE" : "RENONCEE") << '\n';
    }
    std::cout << "OFFERTES " << e << "\nRENONCEES " << renoncees << '\n';
}
