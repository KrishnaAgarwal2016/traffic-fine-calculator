#include<stdio.h>
int main()
{int f1=0,f2=0,f3=0,f4=0,f5=0,f6=0,f7=0,f8=0,f9=0,f10=0,fine_total,n,i,choice;
    printf("THE VILOTIONS ARE GIVEN BELOW");
    printf("1. Over-speeding\n");
    printf("2. Not wearing seat belt\n");
    printf("3. Not wearing helmet\n");
    printf("4. Using mobile while driving\n");
    printf("5. Jumping red light\n");
    printf("6. Driving without valid licence\n");
    printf("7. Driving without valid insurance\n");
    printf("8. Wrong-side driving\n");
    printf("9. Illegal parking\n");
    printf("10. Triple riding\n");
    printf("Enter The Number Of violations");
    scanf("%d",&n);
    i=0;
    while (i < n)
      {
         printf("ENTER THE VIOLATION NUMBER ONE BY ONE 1-10");
       scanf("%d",&choice);
        switch (choice)
        {case 1:
            f1 = 2000;
            break;

        case 2:
            f2 = 1000;
            break;

        case 3:
            f3 = 500;
            break;

        case 4:
            f4 = 1500;
            break;

        case 5:
            f5 = 1000;
            break;

        case 6:
            f6 = 5000;
            break;

        case 7:
            f7 = 2000;
            break;

        case 8:
            f8 = 2000;
            break;

        case 9:
            f9 = 500;
            break;

        case 10:
            f10 = 1000;
            break;
       }
       i=i+1;}
    
fine_total=f1+f2+f3+f4+f5+f6+f7+f8+f9+f10;
printf("The Total amount of Fine is %d",fine_total);
}

