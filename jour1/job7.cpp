#include <iostream>

int main(){
    int a;

    printf("entre un nombre: ");
    std::cin >> a;

    if(a % 2 == 0){
        printf("%i est un nombre pair", a);
    }
    else{
        printf("%i n'est pas un nombre pair", a);
    }
}