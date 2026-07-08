# include <stdio.h>

    int main (){

        // int number = 5;

        // if (number > 0 )
        // {
        // printf ("positive number ");
        // }
        // else {
        // ( number < 0);
        // printf ("negative number");

        int number;

        printf ("enter a number: ");
        scanf ("%d", & number);

        if (number > 0 )
        {printf ("positive number");
        }
        else if (number < 0)
        {
            printf ("negative number");
        }
        else
        {
            printf ("zero");
        }

    }