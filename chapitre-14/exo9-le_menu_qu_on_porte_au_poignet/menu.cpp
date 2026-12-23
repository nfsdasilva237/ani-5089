#include <cmath>
#include <iostream>

struct Vec3 {
    float x;
    float y;
    float z;
};

struct Quaternion {
    float w;
    float x;
    float y;
    float z;
};

struct Pose {
    Vec3 position;
    Quaternion orientation;
};

Vec3 Ajouter(Vec3 a, Vec3 b) {
    return {a.x + b.x, a.y + b.y, a.z + b.z};
}

Vec3 Tourner(Quaternion q, Vec3 v) {
    const Vec3 u{q.x, q.y, q.z};
    const float uv = u.x * v.x + u.y * v.y + u.z * v.z;
    const float uu = u.x * u.x + u.y * u.y + u.z * u.z;
    const Vec3 croix{u.y * v.z - u.z * v.y, u.z * v.x - u.x * v.z, u.x * v.y - u.y * v.x};
    return {
        2.0F * uv * u.x + (q.w * q.w - uu) * v.x + 2.0F * q.w * croix.x,
        2.0F * uv * u.y + (q.w * q.w - uu) * v.y + 2.0F * q.w * croix.y,
        2.0F * uv * u.z + (q.w * q.w - uu) * v.z + 2.0F * q.w * croix.z
    };
}

float ProduitScalaire(Vec3 a, Vec3 b) {
    return a.x * b.x + a.y * b.y + a.z * b.z;
}

Pose ComposerPose(const Pose& main, Vec3 decalageLocal) {
    return {Ajouter(main.position, Tourner(main.orientation, decalageLocal)), main.orientation};
}

bool MenuVisible(const Pose& paumeGauche, Vec3 directionRegard) {
    const Vec3 normalePaume = Tourner(paumeGauche.orientation, {0.0F, 0.0F, 1.0F});
    return ProduitScalaire(normalePaume, directionRegard) > 0.75F;
}

struct RayonVisee {
    Vec3 origine;
    Vec3 direction;
    float longueur;
};

RayonVisee ConstruireRayonDepuisAIM_POSE(const Pose& viseeMainDroite) {
    return {viseeMainDroite.position, Tourner(viseeMainDroite.orientation, {0.0F, 0.0F, -1.0F}), 3.0F};
}

int main() {
    const Pose paumeGauche{{0.0F, 1.0F, 0.0F}, {1.0F, 0.0F, 0.0F, 0.0F}};
    const Pose viseeDroite{{0.2F, 1.1F, 0.0F}, {1.0F, 0.0F, 0.0F, 0.0F}};
    const Pose panneau = ComposerPose(paumeGauche, {0.0F, 0.12F, 0.08F});
    const RayonVisee rayon = ConstruireRayonDepuisAIM_POSE(viseeDroite);
    const bool visible = MenuVisible(paumeGauche, {0.0F, 0.0F, 1.0F});
    const float angleCible = 150.0F;
    const bool retourHaptiqueAuSurvol = true;
    std::cout << panneau.position.x << ' ' << panneau.position.y << ' ' << panneau.position.z << '\n';
    std::cout << rayon.origine.x << ' ' << rayon.direction.z << ' ' << rayon.longueur << '\n';
    std::cout << visible << ' ' << angleCible << ' ' << retourHaptiqueAuSurvol << '\n';
}
