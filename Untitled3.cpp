#include <stdio.h>

int main() {
    int numberA = 10;
    int numberB = 5;

    int tong, hieu, tich;
    float thuong;   
    tong = numberA + numberB;
    hieu = numberA - numberB;
    tich = numberB * numberB;
    thuong = (float)numberA / numberB; 

    printf("So nguyen thu nhat: %d\n", numberA);
    printf("So nguyen thu hai: %d\n", numberB);
    printf("Tong: %d\n", tong);
    printf("Hieu: %d\n", hieu);
    printf("Tich: %d\n", tich);
    printf("Thuong: %.2f\n", thuong); 

    return 0;
}
 