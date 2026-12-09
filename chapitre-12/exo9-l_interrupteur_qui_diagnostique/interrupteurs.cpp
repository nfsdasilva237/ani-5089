#include <iostream>
#include <string>

struct OptionsRendu {
    bool ombres = true;
    bool postTraitement = true;
};

OptionsRendu LireOptions(int argc, char **argv) {
    OptionsRendu options;
    for (int i = 1; i < argc; ++i) {
        const std::string option = argv[i];
        if (option == "--no-shadows") options.ombres = false;
        if (option == "--no-post") options.postTraitement = false;
    }
    return options;
}

int main(int argc, char **argv) {
    const OptionsRendu options = LireOptions(argc, argv);
    const double positionCamera = 1.25;
    const double angleVue = 18.0;
    const bool defautStriage = options.ombres;
    std::cout << "camera=" << positionCamera << " angle=" << angleVue
              << " shadows=" << options.ombres
              << " post=" << options.postTraitement
              << " striage=" << defautStriage << '\n';
}
