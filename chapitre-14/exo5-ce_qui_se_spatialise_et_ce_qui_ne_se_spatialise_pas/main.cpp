#include <iostream>
#include <string>

int main() {
    long long tailleSalle;
    int n;
    if (!(std::cin >> tailleSalle >> n)) return 0;

    int fautes = 0;
    int correctes = 0;
    for (int i = 0; i < n; ++i) {
        std::string son;
        int spatialise;
        long long portee;
        std::cin >> son >> spatialise >> portee;

        bool doitSpatialiser = false;
        bool connu = true;
        if (son == "PORTE_QUI_GRINCE" || son == "PAS_DANS_LE_COULOIR" || son == "PLUIE") {
            doitSpatialiser = true;
        } else if (son != "MUSIQUE_AMBIANCE" && son != "CLIC_INTERFACE" && son != "VOIX_NARRATION") {
            connu = false;
        }

        std::string verdict;
        if (!connu) {
            verdict = "INCONNU";
        } else if (doitSpatialiser && spatialise == 0) {
            verdict = "A SPATIALISER";
        } else if (!doitSpatialiser && spatialise != 0) {
            verdict = "SPATIALISE A TORT";
        } else if (doitSpatialiser && portee > tailleSalle * 5) {
            verdict = "PORTEE TROP GRANDE";
        } else {
            verdict = "OK";
            ++correctes;
        }
        if (verdict != "OK" && verdict != "INCONNU") ++fautes;
        std::cout << son << ' ' << verdict << '\n';
    }

    std::cout << "FAUTES " << fautes << '\n';
    std::cout << "CORRECTES " << correctes << '\n';
}
