#include "manche.h"
#include <cmath>
#include <iomanip>
#include <iostream>

double seuiller(double manche, double zoneMorte, double vitesseMax) {
    if (std::abs(manche) < zoneMorte) return 0.0;
    return std::copysign(vitesseMax * std::abs(manche), manche);
}

double retirerZoneMorte(double manche, double zoneMorte, double vitesseMax) {
    const double absolu = std::abs(manche);
    if (absolu < zoneMorte) return 0.0;
    if (zoneMorte >= 1.0) return manche == 0.0 ? 0.0 : std::copysign(vitesseMax, manche);
    return std::copysign(vitesseMax * (absolu - zoneMorte) / (1.0 - zoneMorte), manche);
}

int main() {
    const double zoneMorte = 0.15;
    const double vitesseMax = 2.5;
    const double valeurs[] = {0.0, 0.08, 0.15, 0.30, 0.60, 1.00};

    std::cout << std::fixed << std::setprecision(3);
    for (double valeur : valeurs) {
        std::cout << valeur << ' ' << seuiller(valeur, zoneMorte, vitesseMax)
                  << ' ' << retirerZoneMorte(valeur, zoneMorte, vitesseMax) << '\n';
    }
}
