/*
#include<stdio.h>
#include"cs50.h"

int print_row(int n);
int get_positive_int(void);

int main (void)
{   int h;
    get_positive_int();
    print_row(h);
}

int get_positive_int(void)
{
    int h;
    do
    {
       h = get_int("Height: "); 
    }
    while (h < 1);
    return h;
    
}


int print_row(int n)
{
    int h;
    do
    {
        for(int i = 0; i < h ; i++)
        {
            printf("#");
        }
        printf("\n");
        h--;
    }
    while(h > 0);
    return h;
}
    */


// METHOD 2
#include <stdio.h>
#include "cs50.h"

int main (void)
{   
    int h;
    do
    {
       h = get_int("Height:  ");    
    }  while (h < 1);
    
    for (int i = h; i >= 1; i--)   // i decreases
{
    for (int j =  0 ; j < i; j++)   // print i hashes
    {
        printf("#");
    }
    printf("\n");
}

}