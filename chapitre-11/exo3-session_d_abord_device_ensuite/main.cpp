#include <iostream>
#include <string>

int main() {
    int n = 0;
    if (!(std::cin >> n)) return 0;
    bool session = false, exigences = false, device = false, complet = false;
    int fautes = 0;
    bool repli = false;
    for (int i = 1; i <= n; ++i) {
        std::string geste, verdict = "OK";
        std::cin >> geste;
        if (geste == "SESSION") {
            if (session) verdict = "DEJA CREEE";
            else session = true;
        } else if (geste == "EXIGENCES") {
            if (!session) verdict = "PAS DE SESSION";
            else exigences = true;
        } else if (geste == "DEVICE") {
            if (device) verdict = "DEJA CREE";
            else if (!session) verdict = "SANS SESSION";
            else {
                device = true;
                if (!exigences) { complet = false; verdict = "EXIGENCES IGNOREES"; }
                else complet = true;
            }
        } else if (geste == "LIER") {
            if (!device) verdict = "PAS DE DEVICE";
            else if (!complet) { verdict = "LIAISON ECHOUE"; repli = true; }
        }
        if (verdict != "OK") ++fautes;
        std::cout << i << ' ' << geste << ' ' << verdict << '\n';
    }
    std::cout << "FAUTES " << fautes << "\nREPLI " << (repli ? 1 : 0) << '\n';
}
