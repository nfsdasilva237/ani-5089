#include <iostream>
#include <string>

struct Reglages {
    std::string deplacement = "TELEPORTATION";
    std::string rotation = "CRANS";
    int angleCranDegres = 30;
    bool vignettage = true;
};

int main() {
    Reglages reglages;
    std::cout << "Avant la premiere experience, choisissez les reglages.\n";
    std::cout << "Deplacement (TELEPORTATION, CONTINU, LES_DEUX) : ";
    std::cin >> reglages.deplacement;
    std::cout << "Rotation (CRANS, CONTINUE, LES_DEUX) : ";
    std::cin >> reglages.rotation;
    std::cout << "Angle des crans en degres : ";
    std::cin >> reglages.angleCranDegres;
    std::cout << "Vignettage (1 actif, 0 inactif) : ";
    std::cin >> reglages.vignettage;
}
