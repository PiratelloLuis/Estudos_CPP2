#include <iostream>
#include <ctime>

int main() {

    srand(time(0));

    int randNum = rand() % 5 + 1;

    switch (randNum) {
        case 1:
            std::cout << "Voce morreu";
            break;
        case 2:
            std::cout << "Voce atravessou o rio com sucesso";
            break;
        case 3:
            std::cout << "Voce caiu no rio e foi transportado "
                          "para outro local";
            break;
        case 4:
            std::cout << "Voce ficou com medo de pular "
                         "no rio e os soldados te mataram";
            break;
        case 5:
            std::cout << "Voce caiu no rio e foi devorado "
                         "vivo por piranhas";
            break;
    }

    return 0;
}