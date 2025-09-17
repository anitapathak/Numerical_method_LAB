#include<stdio.h>
#include<math.h>
int main(){
    char c;
    int n,i,j;
    float xval,yval,x[10],y[10],z[10];
    printf("enter the no.of data items:\n");
    scanf("%d",&n);
    printf("enter the value of x and f(x) valaue:\n");
    for(i=0;i<n;i++){
        printf("enter the valaue of x[%d]",i);
        scanf("%f",&x[i]);
        printf("enter the value of y[%d]",i);
        scanf("%f",&y[i]);
    }
    do{
        yval=0;
        printf("enter the value of x at whichh interpotaion to be find");
        scanf("%f",&xval);
        for(i=0;i<n;i++){
            z[i]=1;
            for ( j = 0; j < n; j++)
            {if(i!=j){
                z[i]=z[i]*(xval-x[j])/(x[i]-x[j]);
            }
            } }
            for(i=0;i<n;i++){
                yval=yval+(z[i]*y[i]);
            }
            printf("the respective value of y is %f",yval);
            printf("do you want  to continuie (y/N):");
            scanf("%c",&c);

    }while(c=="y"||c=="Y");
    return 0;
}