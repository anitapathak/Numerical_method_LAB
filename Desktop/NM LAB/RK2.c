#include<stdio.h>
#include<math.h>
float func(float x, float y){
    float f=2*(y/x);
    return f;
}
int main(){
    int i,n;
    float x,y,h,m1,m2,m3,m4,xp;
    printf("enter the initial value of x\n");
    scanf("%f",&x);
    printf("enter the initial value of y\n");
    scanf("%f",&y);
    printf("enter the strip size:\n");
    scanf("%f",&h);
    printf("enter the value of x at which the value of y is required");
    scanf("%f",&xp);
    n=(xp-x)/h;
    printf("n=%d",n);
    printf("\tx\ty\t");
    for(i=0;i<n;i++){
        m1=func(x,y);
        m2=func(x+h,y+m1*h);
        x=x+h;
        y=y+h*(m1+m2)/2;
        printf("\n%d\t%f\t%f",i,x,y);
    }
    printf("the value of y at x=%f is",y);
    return 0;

    }