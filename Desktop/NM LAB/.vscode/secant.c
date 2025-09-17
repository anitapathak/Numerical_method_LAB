#include <stdio.h>
#include <math.h>

float fv(float x) {
     //return x*x*x*x - 48 ;
    //return exp(cos(x))-sin(x);
    //return x*x*x-x*x+x-7;
     return x*sin(x)+cos(x);
    //return x*log10(x)-1.2;
}

int main() {
    float a, b, c, e = 0.0001;
    int i = 0;

 
    printf("Enter the values of a and b: ");
       scanf("%f%f", &a, &b);

    printf("Iteration\t a\t\t b\t\t c\n");

    
    do {
        c=(b-((b-a)/(fv(b)-fv(a)))*fv(b));
        
        printf("%d\t\t %.6f\t %.6f\t %.6f\n", i, a, b, c);
        a=b;
        b=c;

        i++;
    } while (fabs(a-b) >= e);  // Stop when f(c) is close enough to 0

    printf("The root is approximately: %.6f\n", c);
    return 0;
}