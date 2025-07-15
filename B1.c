#include <stdio.h>

int mul()
    {
        int a, b;   
        for (a = 1; a < 11; a++)
        {

            printf("Multiplication table for %d:\n", a);
            printf("-----------------------\n");
            for (b = 1;  b < 11; b++)
                {

                    printf("%d * %d = %d\n", a, b, a * b);

                }
            printf("\n");

        }
    return 0;
    } 

int div3()
{

    int x, y, sum = 0;
    printf("enter an integer:\n");
    scanf("%d", &x);

    for (y = 1; y <= x; y++)
    {
        if (y % 3 == 0)
        {
            sum += y;
        }
    }
    printf("The sum of multiples of 3 from 1 to %d is: %d\n", x, sum);
    printf("Thank you for using the program!\n");

return 0;
}

int main()
{

    int choice;
    
    printf("Multipplication Tables or Sum of Multiples of 3?\n");
    printf("1. Multiplication Tables\n");
    printf("2. Sum of Multiples of 3\n");
    printf("Enter your choice (1 or 2): ");
    scanf("%d", &choice);

    switch (choice)
     {
        case 1:
        mul();  /* Call the multiplication function */
        break;
        case 2:     
        div3();  /* Call the sum of multiples of 3 function */
        break;
     
     default:
        break;
     }


    return 0;
}
    