#include <iostream>

int main(){
    int a;
    int b;

    printf("entrez un nombre a multiplier: ");
    std::cin >> a;
    printf("entrez un deuxieme nombre a multiplier: ");
    std::cin >> b;
    std::cout << a * b << std::endl;
}