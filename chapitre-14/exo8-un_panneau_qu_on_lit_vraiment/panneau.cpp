#include <iostream>
#include <string>

struct PanneauMonde {
    std::string texte;
    float positionX;
    float positionY;
    float positionZ;
    float distanceMillimetres;
    float hauteurLettreMillimetres;
    bool ancreMonde;
};

constexpr char kTextePanneau[] = "Bienvenue. Clic gauche : teleporter. Clic droit maintenu : deplacer un objet.";
static_assert(sizeof(kTextePanneau) - 1 <= 100);

float HauteurLettreMillimetres(float distanceMillimetres) {
    return distanceMillimetres / 57.0F;
}

PanneauMonde CreerPanneau(float distanceMillimetres, float hauteurLettreMillimetres) {
    PanneauMonde panneau;
    panneau.texte = kTextePanneau;
    panneau.positionX = 0.0F;
    panneau.positionY = 1.5F;
    panneau.positionZ = 0.0F;
    panneau.distanceMillimetres = distanceMillimetres;
    panneau.hauteurLettreMillimetres = hauteurLettreMillimetres;
    panneau.ancreMonde = true;
    return panneau;
}

int main() {
    const float distances[] = {750.0F, 1500.0F, 3000.0F};
    const float hauteurFixe = HauteurLettreMillimetres(distances[0]);
    for (float distance : distances) {
        const PanneauMonde panneau = CreerPanneau(distance, hauteurFixe);
        std::cout << panneau.distanceMillimetres << ' ' << panneau.hauteurLettreMillimetres
                  << ' ' << panneau.texte.size() << ' ' << panneau.ancreMonde << '\n';
    }
}
