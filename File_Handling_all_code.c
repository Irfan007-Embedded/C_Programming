
/*
#include<stdio.h>
int main()
{
    FILE *fptr;  // declare the file pointer

    fptr = fopen("P20.txt", "w");

    if(fptr == NULL)
    {
    
        printf("\n File is not created or opened");
    }


        else
        {
    
        printf("\n file is created or opened");
        }
    
  return 0;
        }

        */

/*
    #include<stdio.h>
    int main()
    {
        FILE *fptr; //e the file pointer

        fptr = fopen("c:\\ E\\  C programming course");

    if(fptr == NULL)
         
         printf("is not created or opened");

    
         else

         printf("\n reted/ opened");

         return 0;
    }
*/
/*

    #include <stdio.h>

int main()
{
    FILE *fptr;   // Declare file pointer

    fptr = fopen("E:\\C programming course file handling program file.txt","w");

    if (fptr == NULL)
    {
        printf("File is not created or opened");
    }
    else
    {
        printf("File is created/opened successfully");
        fclose(fptr);
    }

    return 0;
}


*/

/*
 #include <stdio.h>

int main()
{
    FILE *fptr;   // Declare file pointer
    int num = 19;

    fptr = fopen("E:\\C programming course file handling program file.txt","w");

    if (fptr == NULL)
    {
        printf("File is not created or opened");
    }
    else
    {
        printf("File is created/opened successfully");
        
        fprintf(fptr,"%d",num);
        fprintf(fptr,"Welcome to file handling");



        fclose(fptr);
        printf("\nfile is close!!!");
    }

    return 0;
}

*/

/*

#include <stdio.h>

int main()
{
    FILE *fptr;

    char ch;
    double num;
    char str[100];

    fptr = fopen("E:\\StudentData.txt", "w");

    if (fptr == NULL)
    {
        printf("File is not created/opened.");
        return 1;
    }

    printf("Enter a character: ");
    scanf(" %c", &ch);

    printf("Enter a double value: ");
    scanf("%lf", &num);

    printf("Enter a string: ");
    scanf("%s", str);

    fprintf(fptr, "Character = %c\n", ch);
    fprintf(fptr, "Double = %lf\n", num);
    fprintf(fptr, "String = %s\n", str);

    fclose(fptr);

    printf("\nData stored successfully in file.");

    return 0;
}

*/
/*

FILE *fptr;
int num;
char name[20];

fptr = fopen( 

    if (fptr == NULL)

    printf("\n file not created/ opened");

    else{
        printf("\n file is created");

        fscanf(fptr,"%d %s", num,name);
    }
*/

/*


/*
 #include <stdio.h>

int main()
{
    FILE *fptr;   // Declare file pointer
    int num;
    char name[20]; 




    fptr = fopen("E:\\C programming course file handling program file.txt","a");

    if (fptr == NULL)
    {
        printf("File is not created or opened");
    }
    else
    {
        printf("File is created/opened successfully");

        fputc('p',fptr);
        
        fprintf(fptr,"a use kiya to without loose previouse data print hoga");
        fprintf(fptr,"Welcome to file handling");

        printf("\n content is written in file");



        fclose(fptr);
        printf("\nfile is close!!!");
    }

    return 0;
}
*/


//write a program store the string using fputc().

/*

#include <stdio.h>

int main()
{
    FILE *fptr;
    char str[50];
    int i = 0;

    // File open in write mode
    fptr = fopen("E:\\C programming course file handling program file.txt","a");


    if (fptr == NULL)
    {
        printf("File cannot be opened.");
    }
    else
    {
        printf("Enter a string: ");
        scanf("%49s", str);

        // Store string character by character using fputc()
        while (str[i] != '\0')
        {
            fputc(str[i], fptr);
            i++;
        }

        printf("String stored successfully.");

        fclose(fptr);
        printf("\nFile closed successfully.");
    }

    return 0;
}

*/

/*

#include <stdio.h>

int main()
{
    FILE *fptr;
    int num;
    char name[20] = "Irfan";


    // File open in write mode
    fptr = fopen("E:\\C programming course file handling program file.txt","a");


    if (fptr == NULL)
    {
        printf("File cannot be opened.");
    }
    else
    {
        printf("file is created or open");

        printf("\n read from file is:");

        fputs("\n technoscript",fptr);
        fputs(name,fptr);

        printf("String is written in a file.");

        fclose(fptr);
        printf("\nFile closed successfully.");
    }

    return 0;
}
*/

// fgets
/*

#include <stdio.h>

int main()
{
    FILE *fptr;
    int num;
    char read[20];


    // File open in write mode
    fptr = fopen("E:\\C programming course file handling program file.txt","r");


    if (fptr == NULL)
    {
        printf("File cannot be opened.");
    }
    else
    {
        printf("file is created or open");

        

        fgets(read, 20, fptr);  // eg -9 ka output ayega 1 null
        

        printf("\n read from file is: %s",read);

        fclose(fptr);
        printf("\nFile closed successfully.");
    }

    return 0;
}


*/


#include <stdio.h>

int main()
{
    FILE *fptr;
    int num;
    char read[20];


    // File open in write mode
    fptr = fopen("E:\\C programming course file handling program file.txt","r");


    if (fptr == NULL)
    {
        printf("File cannot be opened.");
    }
    else
    {
        printf("file is created or open");

        

        printf("\n read from the file is:");
        while(!feof(fptr))
        {
            fgets(read,10,fptr);

            printf("%s \n",read);
        }
        

        printf("\n read from file is: %s",read);

        fclose(fptr);
        printf("\nFile closed successfully.");
    }

    return 0;
}
