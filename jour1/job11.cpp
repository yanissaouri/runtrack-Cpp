#include <iostream>

int main(){
    int n;
    int m;

    printf("choisir un nombre n: ");
    std::cin >> n;
    printf("choisir un nombre m: ");
    std::cin >> m;

    std::swap (n,m);
    printf("%i et %i ont étés inversé",n,m);
}