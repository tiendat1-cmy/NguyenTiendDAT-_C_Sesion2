#include <stdio.h>

int main() {
    short a = 10;                      // short: so nguyen nho, 2 byte
    int b = 100000;                  // int: so nguyen, kich thuoc thuong la 4 byte
    long c = 1000000000;              // long: so nguyen lon,kich thuoc thuong lon hon int
    long long d = 1000000000000LL;   // long long: so nguyen rat lon, kich thuoc thuong la 8 byte
    unsigned short ua = 20;           // unsigned short: so nguyen nho khong am
    unsigned int ub = 200000;        // unsigned int: so nguyen khong am
    unsigned long uc = 2000000000UL; // unsigned long: so nguyen lon khong am
    unsigned long long ud = 2000000000000ULL; // unsigned long long: so nguyen rat lon khong am
    char e = 'A';                       // char: mot ky tu
    char f = 97;                        // char: mot ky tu, luu gia tri ASCII

    printf("short a = %hd\n", a);
    printf("int b = %d\n", b);
    printf("long c = %ld\n", c);
    printf("long long d = %lld\n", d);
    printf("unsigned short ua = %hu\n", ua);
    printf("unsigned int ub = %u\n", ub);
    printf("unsigned long uc = %lu\n", uc);
    printf("unsigned long long ud = %llu\n", ud);
    printf("char e = %c\n", e);
    printf("char f = %d (ASCII) / %c\n", f, f);

    return 0;
}
 
  