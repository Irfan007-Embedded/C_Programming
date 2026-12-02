
/*
#include<stdio.h>
int main()
{
int num1 = 4, num2 = 7;
// swap value (num1, num2)

swap_ref(&num1, &num2)   // passing the address

printf("\n after swap num1 %d and num2 %d", num1, num2)  //n1= 7, n2= 4

return 0;


}

void swap_ref(int x, int y) // int *x=&num1, *y= &num2
{
int temp;

temp = *x;
*x = *y;
*y = temp;

printf("\n after swap x= %d, y = %d", x,y)


}
*/
/*
#include<stdio.h>
void swap_val(int x ,int y)
int main()
{
    char name[20];
    char *star = name  //*ptr = &name[0]

    //str = name;
    int len = 0;

    printf("\n  enter the string");
    scanf("%s", name);




    for(int i=0; *str ! = '\0'; i++ )
    {
        len++;  // 1
        str++;  // next address



    }

    printf("\n lenght of string is %d",len);

    rwturn 0;

}

*/

#include <stdio.h>

int main()
{
    char source[50], destination[50];
    char *ptr1, *ptr2;

    printf("Enter a String : ");
    scanf("%s", source);

    ptr1 = source;
    ptr2 = destination;

    while(*ptr1 != '\0')
    {
        *ptr2 = *ptr1;

        ptr1++;
        ptr2++;
    }

    *ptr2 = '\0';

    printf("\nCopied String = %s", destination);

    return 0;
}

