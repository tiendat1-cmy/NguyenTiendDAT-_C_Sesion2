    #include <stdio.h>
    #include <math.h>

    int main() {
        
        int a, b, c;
        a = 5;
        b = 4;
        c = 3;

       
        double A = pow(a, 3) + pow(b, 2) + 2 * c + sqrt(a + b - c);

        printf("Gia tri cua A la: %lf\n", A);

        return 0;
    }