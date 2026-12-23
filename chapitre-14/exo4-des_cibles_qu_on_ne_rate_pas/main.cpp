#include <iostream>
#include <string>

int main() {
    long long facteur;
    long long reference;
    int n;
    if (!(std::cin >> facteur >> reference >> n)) return 0;

    const long long angleMinimal = facteur * reference;
    int tropPetites = 0;
    for (int i = 0; i < n; ++i) {
        std::string nom;
        long long largeur;
        long long distance;
        std::cin >> nom >> largeur >> distance;

        const long long angle = distance == 0 ? 0 : largeur * 5700 / distance;
        const long long largeurMinimale = angleMinimal * distance / 5700;
        const bool assezGrande = angle >= angleMinimal;
        if (!assezGrande) ++tropPetites;
        std::cout << nom << ' ' << angle << ' ' << largeurMinimale << ' '
                  << (assezGrande ? "ASSEZ GRANDE" : "TROP PETITE") << '\n';
    }

    std::cout << "TROP PETITES " << tropPetites << '\n';
    std::cout << "MINIMUM ANGLE " << angleMinimal << '\n';
}
