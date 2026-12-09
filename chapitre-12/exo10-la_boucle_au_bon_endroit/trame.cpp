#include <iostream>

struct Mesure {
    int gpu;
    int cpu;
    int scene;
    int position;
};

Mesure BoucleFautive(int trame, int gpuBase, int cpuBase) {
    const int scene = 2;
    const int position = trame * 1000 * 2 / 72;
    return {gpuBase * 2, cpuBase, scene, position};
}

Mesure BoucleCorrigee(int trame, int gpuBase, int cpuBase) {
    const int scene = 1;
    const int position = trame * 1000 / 72;
    return {gpuBase, cpuBase, scene, position};
}

void AfficherAvant(int nombreTrames) {
    for (int trame = 1; trame <= nombreTrames; ++trame) {
        const Mesure mesure = BoucleFautive(trame, 2600, 5200);
        std::cout << "trame : " << trame << ", gpu : " << mesure.gpu
                  << ", cpu : " << mesure.cpu << ", scene : " << mesure.scene
                  << ", position : " << mesure.position << '\n';
    }
}

void AfficherApres(int nombreTrames) {
    for (int trame = 1; trame <= nombreTrames; ++trame) {
        const Mesure mesure = BoucleCorrigee(trame, 2600, 5200);
        std::cout << "trame : " << trame << ", gpu : " << mesure.gpu
                  << ", cpu : " << mesure.cpu << ", scene : " << mesure.scene
                  << ", position : " << mesure.position << '\n';
    }
}

int main() {
    AfficherAvant(20);
    AfficherApres(20);
}
