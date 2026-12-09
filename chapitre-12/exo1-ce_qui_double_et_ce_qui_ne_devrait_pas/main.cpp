#include <cstdint>
#include <iostream>
#include <string>

int main() {
    int n = 0;
    if (!(std::cin >> n)) return 0;
    std::int64_t mono = 0;
    std::int64_t stereo = 0;
    for (int i = 0; i < n; ++i) {
        std::string poste;
        std::int64_t cout = 0;
        int depend = 0;
        std::cin >> poste >> cout >> depend;
        const std::int64_t coutStereo = cout * (depend ? 2 : 1);
        mono += cout;
        stereo += coutStereo;
        std::cout << poste << ' ' << coutStereo << '\n';
    }
    const std::int64_t fautif = mono * 2;
    std::cout << "MONO " << mono << "\nSTEREO " << stereo
              << "\nFAUTIF " << fautif << "\nGASPILLE " << fautif - stereo << '\n';
}
