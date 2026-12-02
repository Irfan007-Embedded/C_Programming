
/*
int main()

int num = 10;

int *ptr;

// Pointer declaration

ptr = &num; // Assign address of num

printf("Num value is: %d", num);

printf("\nAddress of num is: %u", &num);

printf("\nptr value is: %d", ptr);

printf("\nAddress of ptr is: %u", &ptr);

printf("\nDerefrencing of ptr is: %d", *ptr);



*ptr = 1000;

printf("\nAfter Modify the num value is: %d", num);

*ptr = 8;

printf("\nAgain Modify the num value is: %d", nu

    return 0;
}

*/
/*
#include <stdio.h>

int main()
{
    int num = 10;

    int *ptr;      // Pointer declaration

    ptr = &num;    // Assign address of num

    printf("Num value is: %d", num);

    printf("\nAddress of num is: %p", (void *)&num);

    printf("\nptr value is: %p", (void *)ptr);

    printf("\nAddress of ptr is: %p", (void *)&ptr);

    printf("\nDereferencing of ptr is: %d", *ptr);

    *ptr = 1000;

    printf("\nAfter Modify the num value is: %d", num);

    *ptr = 8;

    printf("\nAgain Modify the num value is: %d", num);

    return 0;
}


*/
/*
#include<stdio.h>
int main()
{
int num1,num2;

int *ptr1 = &num1;
int *ptr2 = &num2;

printf("\n enter the tow number");
scanf("%d%d",ptr1,ptr2);   //  10    20

int sum  = *ptr1 + *ptr2;

printf("\n sum of two number is %d", sum);

return 0;


}

*/


// Write the program accept tow numbers , swap the numbers

/*
#include <stdio.h>

int main()
{
    int num1, num2, temp;
    int *ptr1, *ptr2;

    printf("Enter First Number : ");
    scanf("%d", &num1);

    printf("Enter Second Number : ");
    scanf("%d", &num2);

    ptr1 = &num1;
    ptr2 = &num2;

    temp = *ptr1;
    *ptr1 = *ptr2;
    *ptr2 = temp;

    printf("\nAfter Swapping");

    printf("\nFirst Number = %d", num1);
    printf("\nSecond Number = %d", num2);

    return 0;
}

*/
