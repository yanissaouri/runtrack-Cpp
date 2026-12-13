#include <iostream>

int main(){
    int n;
    printf("choisir un entier N: ");
    std::cin >> n;

    for(int i = 5; i < n + 1; i++){
        int cubei = i * i * i;
        printf("le cube de %i est de %i \n", i, cubei);
    }
}