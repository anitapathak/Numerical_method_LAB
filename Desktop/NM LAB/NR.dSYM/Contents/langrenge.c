// #include<stdio.h>
// int main(){
//     float x[10],y[10],z[10],xval,yval=0;
//     int n,i,j;
//     printf("enter the nuber of data provided:\n");
//     scanf("%d",&n);
//     for(i=0;i<n;i++){
//         printf("enter the valaue of x[%d] :\n",i);
//         scanf("%f",&x[i]);
//         printf("enter the valaue of f[%d] :\n",i);
//         scanf("%f",&y[i]);


//      }
//     printf("enter the value at which interpolation tobe done:\n");
//     scanf("%f",&xval);
//     for(i=0;i<n;i++){
//         z[i]=1;
//     for(j=0;j<n;j++){
//         if(i!=j){
//             z[i]=z[i]*(xval-x[j])/(x[i]-x[j]);

//         }
//     }    }

//     for(i=0;i<n;i++){
//         yval=yval+(z[i]*y[i]);
//     }
//     printf("Respective value of y is %f ",yval);
//     return 0;
// }

#include<stdio.h>

int main() {
    float x[10], y[10], z[10], xval, yval;
    int n, i, j;
    char choice;

    printf("Enter the number of data points: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        printf("Enter the value of x[%d]: ", i);
        scanf("%f", &x[i]);
        printf("Enter the value of f[%d]: ", i);
        scanf("%f", &y[i]);
    }

    do {
        yval = 0; // Reset yval before each interpolation
        printf("\nEnter the value at which interpolation is to be done: ");
        scanf("%f", &xval);

        for(i = 0; i < n; i++) {
            z[i] = 1;
            for(j = 0; j < n; j++) {
                if(i != j) {
                    z[i] = z[i] * (xval - x[j]) / (x[i] - x[j]);
                }
            }
        }

        for(i = 0; i < n; i++) {
            yval += z[i] * y[i];
        }

        printf("The interpolated value of y at x = %.2f is %.4f\n", xval, yval);

        printf("Do you want to interpolate another point? (y/n): ");
        scanf(" %c", &choice); // Note the space before %c to consume newline
    } while(choice == 'y' || choice == 'Y');

    return 0;
}
