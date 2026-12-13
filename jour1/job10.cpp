#include <iostream>

int main(){
    double prixHT;
    double kg;
    double TVA = 1.15;

    printf("choisir le prix hors taxe d'un kilo de carottes: ");
    std::cin >> prixHT;
    printf("choisir le nombre de kg: ");
    std::cin >> kg;

    double prixTTC = prixHT * kg * TVA;
    printf("le prix ttc pour %.2f euro le kg avec %.2fkg de carottes est de %.2f euros", prixHT, kg, prixTTC);
}