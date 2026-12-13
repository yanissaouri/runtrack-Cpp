#include <iostream>

int main(){
    double a;
    double b;

    for(int i = 0; i < 5; i++){

        printf("entrez un nombre: ");
        std::cin >> a;
        b = a+b;
    }
    b = b/5;
    printf("la moyenne est de %.2f",b);

}