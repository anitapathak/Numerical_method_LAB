#include<stdio.h>
#include<math.h>
float functionvalaue(float x){
    //return (pow(x,3));
    //return (sqrt(sin(x)));
    //return (1/(1+x));
   return (sin(x));
}
int main(){
int i,n;
float a,b,h,sum=0,I;
printf("enter the lower limit\t");
scanf("%f",&a);
printf("enter the higher limit\t");
scanf("%f",&b);
printf("enter the number of strif\t");
scanf("%d",&n);
h=(b-a)/n;
for(i=1;i<n;i++){
    sum=sum+2*functionvalaue(a+i*h);
}
I=(h/2)*(functionvalaue(a)+functionvalaue(b)+sum);
printf("integral value is %f",I);
return 0;


}