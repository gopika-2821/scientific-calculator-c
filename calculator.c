#include<stdio.h>
#include<math.h>
void basicMath(int choice);
void scientificMath(int choice);
int main()
{
    int choice;
    while(1)
        {
            printf("\n=== SCIENTIFIC C CALCULATOR ===\n");
            printf("1. Add\n2. Subtract\n3. Multiply\n4. Divide\n");
            printf("5. Square Root\n6. Power(x^y)\n7. Exit\n");
            printf("choose an option:");
            scanf("%d", &choice);
            if(choice==7){
                printf("Exiting calculator. Goodbye!\n");
                break;
            }else if(choice>=1 && choice<=4){
                basicMath(choice);
            }else if (choice == 5||choice==6){
                scientificMath(choice);
            }else{
                printf("invalid choice. Try again.\n");
            }
        }
    return 0;
}
void basicMath(int choice)
{
double a,b;
    printf("enter two numbers:");
    scanf("%lf%lf",&a,&b);
    switch(choice){
        case 1:printf("result:%.2lf\n",a+b);
        break;
        case 2:printf("result:%.2lf\n",a-b);
        break;
        case 3:printf("result:%.2lf\n",a*b);
        break;
        case 4:
        if(b!=0) printf("result:%.2lf\n",a/b);
        else printf("error:cannot divide by zero!\n");
        break;
    }
}
void scientificMath(int choice)
{
    double num,exp;
    if(choice==5)
    {
        printf("enter a number:");
        scanf("%lf",&num);
        if(num>=0) printf("result:%.2lf\n",sqrt(num));
        else printf("error:cannot take square root of a negative number!\n");
    }
    else 
        if(choice==6)
        {
            printf("enter base and exponent:");
            scanf("%lf %lf",&num,&exp);
            printf("result:%.2lf\n",pow(num,exp));
        }
}
