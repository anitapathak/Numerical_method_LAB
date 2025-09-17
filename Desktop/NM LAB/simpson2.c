#include<stdio.h>
#include<math.h>
float functionvalaue(float x){
    //return (pow(x,3));
    return (sqrt(sin(x)));
    //retuen (1/(1+x));
   //return (sin(x));
}
int main(){
int i,n;
float a,b,h,sum=0,I;
printf("enter the lower limit\t");
scanf("%f",&a);
printf("enter the higher limit\t");
scanf("%f",&b);

// if(n%2!=0){
//     n=n+1;

// }
do{
    printf("enter the number of strif\t");
scanf("%d",&n);

}while (n%3!=0);

h=(b-a)/n;
for(i=0;i<n;i++){
    if(i%3!=0){
    sum=sum+3*functionvalaue(a+i*h);
    }else{
       sum=sum+2*functionvalaue(a+i*h); 
    }
}
I=((3*h)/8)*(functionvalaue(a)+functionvalaue(b)+sum);
printf("integral value is %f ",I);
return 0;


}