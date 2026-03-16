#include <stdio.h>
#include <stdlib.h>
#include "console.h"
#define SIZE 10

int main()
{
    float startzeit, endzeit;
    int feld1[SIZE], feld2[SIZE], puffer;

    srand(time(0));

    for (int  i=0; i<SIZE; i++)
    {
        feld1[i]=rand()%SIZE;

        feld2[i]=feld1[i];
        textcolor(GREEN);

    }

      for (int i = 0; i<SIZE; i++)
    {
        textcolor(GREEN);
        printf("%d  ", feld2[i]);


    }
    printf("\n");

    startzeit=clock();
    for(int i = 0; i<SIZE; i++)
    {
        for(int i = 0; i<SIZE-1; i++)
        {

            if (feld2[i] > feld2[i+1])
            {
                puffer=feld2[i];
                feld2[i]=feld2[i+1];
                feld2[i+1]=puffer;
            }


        }

    }
    endzeit=clock();
    for (int i = 0; i<SIZE; i++)
    {
        textcolor(GREEN);
        printf("%d  ", feld2[i]);


    }
    printf("%f",endzeit-startzeit);

    return 0;
}
