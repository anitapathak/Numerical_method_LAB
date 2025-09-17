#include <stdio.h>
#include <math.h>

float fv(float x) {
    // return x*x*x*x - 48 ;
    //return exp(cos(x))-sin(x);
    //return x*x*x-x*x+x-7;
    // return x*sin(x)+cos(x);
    return x*log10(x)-1.2;
}

int main() {
    float a, b, c, e = 0.0001;
    int i = 0;

    // Input interval [a, b] such that f(a) * f(b) < 0
    do {
        printf("Enter the values of a and b: ");
        scanf("%f%f", &a, &b);
    } while (fv(a) * fv(b) > 0);

    printf("Iteration\t a\t\t b\t\t c\n");

    // Regula Falsi loop
    do {
        c = (a * fv(b) - b * fv(a)) / (fv(b) - fv(a));  // Falsi formula
        printf("%d\t\t %.6f\t %.6f\t %.6f\n", i, a, b, c);

        if (fv(a) * fv(c) < 0)
            b = c;
        else
            a = c;

        i++;
    } while (fabs(fv(c)) >= e);  // Stop when f(c) is close enough to 0

    printf("The root is approximately: %.6f\n", c);
    return 0;
}
