#include<stdio.h>
#include<math.h>
int main(){
    int choice;
    printf("_____AREA OF GEOMETRIC SHAPES_____\n");
    printf("1.TRIANGLE\n");
    printf("2.SQUARE\n");
    printf("3.CIRCLE\n");
    printf("4.RECTANGLE\n");
    printf("5.REGULAR POLYGON\n");

    printf("Enter your choice(1-5):\n");
    scanf("%d",&choice);

    switch (choice){
        case 1:{
            float h,b,area;
            printf("Enter the height:\n");
            scanf("%f",&h);
            printf("Enter the base:\n");
            scanf("%f",&b);
            area=0.5*b*h;
            printf("Area of triangle:%f",area);
            break;}
        case 2:{
            float s,area;
            printf("Enter the side of square:\n");
            scanf("%f",&s);
            area=s*s;
            printf("Area of square:%f",area);
            break;}
        case 3:{
            float r,area;
            printf("Enter the radius:\n");
            scanf("%f",&r);
            area=3.14*r*r;
            printf("Area of circle:%f",area);
            break;}
        case 4:{
            float l,b,area;
            printf("Enter the length:\n");
            scanf("%f",&l);
            printf("Enter the breadth:\n");
            scanf("%f",&b);
            area=l*b;
            printf("Area of rectangle:%f",area);
            break;}
        case 5:{
            float n,s,area;
            printf("Enter the no, of sides:\n");
            scanf("%f",&n);
            printf("Enter the length of side:\n");
            scanf("%f",&s);
            area=(n*s)/tan(3.14/n);
            printf("Area of regular polygon:%f",area);
            break;}
        default:
            printf("Invalid choice");}
    return 0;
}
