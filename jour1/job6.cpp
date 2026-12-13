#include <iostream>

int main(){
    int a;

    printf("choisir un nombre:" );
    std::cin >> a;

    for(int i = 0; i < 11; i++)
    std::cout << a << " x " << i << " = " << a * i << std::endl;
}