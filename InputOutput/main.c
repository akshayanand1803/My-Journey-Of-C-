#include <stdio.h>

int main(){

    int price= 0;
    char name[20]="";
    float gst=0.0;
    char grade;
    double fprice= 0.0;
    
    printf("Enter the price :");
    scanf("%d", &price);
    
    printf("Enter the name of the item :");
    scanf (" %s", &name);

    printf("Enter the GST charged :");
    scanf("%f", &gst);
    
    printf("Enter the grade of item :");
    scanf("%c", &grade);
    
    printf("Enter the fianl price of item :");
    scanf("%lf",&fprice);

    printf(" The Name of the item is %s\n", name);
    printf(" The price of the item is %d rupees\n", price);
    printf(" The GST will be charged is %.2f\n", gst );
    printf(" The Rating of the Bike is %c\n", grade);
    printf(" The overall price of the Bike is %.2lf including GST\n",fprice);

    return 0;
}
