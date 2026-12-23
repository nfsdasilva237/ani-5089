#include <algorithm>
#include <cmath>
#include <iostream>

struct Vec3 {
    float x;
    float y;
    float z;
};

Vec3 PoserPositionAuditeur(Vec3 tete, Vec3 decalageMonde) {
    return {tete.x + decalageMonde.x, tete.y + decalageMonde.y, tete.z + decalageMonde.z};
}

Vec3 PoserOrientationAuditeur(float lacetDegres, bool haut) {
    const float angle = lacetDegres * 3.14159265358979323846F / 180.0F;
    if (haut) return {0.0F, 1.0F, 0.0F};
    return {-std::sin(angle), 0.0F, -std::cos(angle)};
}

struct OrientationAuditeur {
    Vec3 avant;
    Vec3 haut;
};

Vec3 SetListenerPosition(Vec3 position) {
    return position;
}

OrientationAuditeur SetListenerOrientation(Vec3 avant, Vec3 haut) {
    return {avant, haut};
}

int GainMillieme(float valeur) {
    return static_cast<int>(std::lround(std::clamp(valeur, 0.0F, 1000.0F)));
}

int RayonsBloques(float position, float decalageRayon) {
    const float croisement = position + decalageRayon;
    return croisement < 2.0F || croisement >= 3.0F ? 1 : 0;
}

int main() {
    const Vec3 sourceFixe{1.5F, 1.6F, 0.0F};
    const Vec3 tete{0.0F, 1.6F, 0.0F};
    const Vec3 decalageMonde{0.0F, 0.0F, 0.0F};
    for (int lacet = 0; lacet <= 315; lacet += 45) {
        const Vec3 avant = PoserOrientationAuditeur(static_cast<float>(lacet), false);
        const Vec3 haut = PoserOrientationAuditeur(static_cast<float>(lacet), true);
        const Vec3 auditeur = SetListenerPosition(PoserPositionAuditeur(tete, decalageMonde));
        const OrientationAuditeur orientation = SetListenerOrientation(avant, haut);
        const float dx = sourceFixe.x - auditeur.x;
        const float dz = sourceFixe.z - auditeur.z;
        const float distance = std::sqrt(dx * dx + dz * dz);
        const float attenuation = 1000.0F / (1.0F + distance);
        const Vec3 vecteurDroite{orientation.avant.z * orientation.haut.y - orientation.avant.y * orientation.haut.z,
                                 orientation.avant.x * orientation.haut.z - orientation.avant.z * orientation.haut.x,
                                 orientation.avant.y * orientation.haut.x - orientation.avant.x * orientation.haut.y};
        const float lateral = dx * vecteurDroite.x + dz * vecteurDroite.z;
        const float pan = distance == 0.0F ? 0.0F : lateral / distance;
        const int gauche = GainMillieme(attenuation * (1.0F - pan) * 0.5F);
        const int gainDroite = GainMillieme(attenuation * (1.0F + pan) * 0.5F);
        std::cout << "lacet : " << lacet << ", gauche : " << gauche << ", droite : " << gainDroite << '\n';
    }

    const float positions[] = {0.5F, 1.5F, 1.75F, 2.0F, 2.5F, 3.0F};
    for (float position : positions) {
        const int bloques = RayonsBloques(position, -0.25F) + RayonsBloques(position, 0.0F) +
                            RayonsBloques(position, 0.25F);
        const int occlusion = bloques * 1000 / 3;
        const int volume = 800 * (1000 - occlusion) / 1000;
        std::cout << "position : " << position << ", bloques : " << bloques
                  << ", occlusion : " << occlusion << ", volume : " << volume << '\n';
    }
}
