/*
#include<stdio.h>

#define MAX 100
#define Pie 3.14
#define Techno main
#define welcome printf("welcome to preprocessor")

int Techno()
{
    welcome;
    printf("%d", MAX);

    int num = 200 + MAX;

    printf("\n %d", num);

    int r = 5;

    float area  = Pie * r *r;



return 0;


}

*/
/*

#include<stdio.h>

#define sum(x,y)   (x+y)

int main()
{

    int a = 4,  b = 8;
    printf("%d",sum(a,b));

    return 0;
}

//WAP accept the tow values, perform multi, division using micro
/*



#include<stdio.h>

#define mult(x,y) (x*y)
#define div(x,y)  (x/y)

int main()
{
    int x = 4, y = 8;

    printf("Multiplication: %d\n", mult(x, y));
    printf("Division: %.2f\n", div(x, y));

    return 0;
}
*/


// WAP accept the tow numbers, find the max number using ternary operator
/*
#include<stdio.h>

#define FIND_MAX (a,b)   ((a)>(b) ? (a) : (b))

int main()
{
    int a,b, max;

    printf("Enter the first number");
    scanf("%d",&a);


    printf("\n Enter the second number");
    scanf("%d", &b);

    max = FIND_MAX (a,b);

    printf("maximum number between %d and %d is %d", a,b,max);

    return 0;

}

/*

#include<stdio.h>

// Dhyan dein: FIND_MAX aur (a,b) ke beech mein KOI space nahi hai
#define FIND_MAX(a,b) ((a)>(b) ? (a) : (b))

int main()
{
    int a, b, max;

    printf("Enter the first number: ");
    scanf("%d", &a);

    printf("Enter the second number: ");
    scanf("%d", &b);

    // Ab yeh perfectly call hoga
    max = FIND_MAX (a,b);

    printf("\nMaximum number between %d and %d is %d\n", a, b, max);

    return 0;
}
    */
/*
    #include<stdio.h>

    #define input

    int main()
    {

        int a = 30;
        #ifdef Input

        printf("enter the value of a");
        scanf("%d",&a);

        printf("\n value of a is  %d",a);

        #else
        printf("\n value of a is %d",a);

        #endif
    }

    */


    #include<stdio.h>

    int main()
    {

        #if num == 0
        printf("number is 0");

        #else
        ("\n num value is non zero");

        #enfif

        return 0;
    }
    