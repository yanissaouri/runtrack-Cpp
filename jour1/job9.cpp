#include <iostream>

int main(){
    int a;
    int b;
    int c;
    printf("choisissez un premier nombre: ");
    std::cin >> a;
    printf("choisissez un deuxieme nombre: ");
    std::cin >> b;
    printf("choisissez un troisieme nombre: ");
    std::cin >> c;

    if(a>b>c){
        printf("%i est plus grand que %i et que %i", a, b, c);
    }
    else if(b>a>c){
        printf("%i est plus grand que %i et que %i", b, a, c);
    }
    else{
        printf("%i est plus grand que %i et que %i", c, a, b);
    }
}