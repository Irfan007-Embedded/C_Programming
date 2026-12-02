
/*
#include<stdio.h>

int main()
{
    auto int a = 10; // its like a normal value
{
    auto int a = 98;
    {
        auto int a = 65;
        printf("%d\n",a);
    }
    printf("%d\n",a);

}
printf("%d\n",a);

return 0;
}

*/
/*
#include<stdio.h>

// definition of a variable
int_ext_var = 10937;

void fun()
{
    printf("\n script");

}

int_ext_var = 10937;

void fun()
{
    printf("\n script");

}

extern int ext_var;

extern void fun();

// Declare the extern varib

int main(){

printf("%d\n",ext_var);

fun();

return 0;

}
*/
/*
void fun();

int main(){

fun();

fun();

fun();

return 0;

}

//

void fun()

{
static int i = 1;

printf("%d\n", 1);

i++;

}
*/
/*

void fun();

int main()
{

fun();

fun();

fun();

return 0;

}

//

void fun()

{

static int i = 1 ; // Read only 1 time

printf("%d\n",1);

// 1,2,3




i++;

// 2,3,4
}

*/


int main()
{

register int i;

for(i=1; i<=20; i++)

printf("%d",i);

printf("\nAddress of i is: %d",&i);

return 0;

}
