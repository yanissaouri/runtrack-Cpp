#include <iostream>

int main(){
    int date;
    printf("choississez une date: ");
    std::cin >> date;

    if(date % 4 == 0 & date % 100 != 0){
        printf("l'année %i est une année bisextile", date);
    }
    else{
        printf("l'année %i n'est pas une année bisextile", date);
    }
}