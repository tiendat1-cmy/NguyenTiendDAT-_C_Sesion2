#include <stdio.h>
#include <math.h>

int main() {
	int a = 3;
	int b = 4;
	int c = 5;
	double S;
	S = (pow(a, 2) + sqrt(pow(b, 2) + 4 * a * c ))/(2 * a) - (pow(b, 3)/pow(c, 2)) + sqrt(abs(a - b));
	printf("Ket qua cua bieu thuc S la : %lf\n" , S);
	return 0;

}
