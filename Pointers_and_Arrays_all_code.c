
/*
#include<stdio.h>
int main()
{

    int arr[5];
    int *ptr;

    ptr = arr; // assign the address of arr[0]
  //ptr = arr[0]
  
  printf("enter the 5 elements\n");

  for(int i = 0; i<5; i++)
  {
    scanf("%d", ptr++);
    //ptr++

  }

  ptr = arr;  // make sure ptr = arr[0]

  printf("\n array element is: ")

  for(int i = 0; i<5; i++);

{
    printf("%d\t", *(ptr++));

}
return 0;

}
*/

/*

// same program in other way ony change  ptr++ ki jagah *(ptr+i)

#include<stdio.h>
int main()
{

    int arr[5];
    int *ptr;

    ptr = arr; // assign the address of arr[0]
  //ptr = arr[0]
  
  printf("enter the 5 elements\n");

  for(int i = 0; i<5; i++)
  {
    scanf("%d", ptr+i);
    

  }

  ptr = arr;  // make sure ptr = arr[0]

  printf("\n array element is: ");

  for(int i = 0; i<5; i++)

{
    printf("%d\t", *(ptr+i));

}
return 0;

}

*/
/*
#include <stdio.h>

int main()
{
    int arr1[100], arr2[100];
    int size, i;

    int *ptr1, *ptr2;

    printf("Enter Size of Array : ");
    scanf("%d", &size);

    printf("Enter Array Elements :\n");

    for(i = 0; i < size; i++)
    {
        scanf("%d", &arr1[i]);
    }

    ptr1 = arr1;
    ptr2 = arr2;

    for(i = 0; i < size; i++)
    {
        *ptr2 = *ptr1;

        ptr1++;
        ptr2++;
    }

    printf("\nCopied Array Elements are:\n");

    for(i = 0; i < size; i++)
    {
        printf("%d ", arr2[i]);
    }

    return 0;
}
*/


/*
#include<stdio.h>
int main()
{

    int arr1[50], arr2[50];
    int size, i;

    int *ptr1, *ptr2;

    printf("\n enter the size of array");
    scanf("%d",&size);

    printf("enter the array element\n");
    for(int i = 0; i<size; i++)

{
    scanf("%d", &arr1[i]);



}

ptr1 = arr1;
ptr2 = arr2;

for(i = 0; i<size; i++)
{
    printf("%d",&arr2[i]);

}
return 0;
}

*/


//Write a program to accept the size of an array, accept the elements, and print the even numbers using pointer.


#include <stdio.h>

int main()
{
    int arr[100];
    int size, i;
    int *ptr;

    printf("Enter Size of Array : ");
    scanf("%d", &size);

    printf("Enter Array Elements :\n");

    for(i = 0; i < size; i++)
    {
        scanf("%d", &arr[i]);
    }

    ptr = arr;

    printf("\nEven Numbers are:\n");

    for(i = 0; i < size; i++)
    {
        if(*ptr % 2 == 0)
        {
            printf("%d ", *ptr);
        }

        ptr++;
    }

    return 0;
}
