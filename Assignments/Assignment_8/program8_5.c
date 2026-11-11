/////////////////////////////////////////////////////////////////////////////////////////////////
//                                                                                             // 
// Funtion Name:Table                                                                          //
// Descrition:program which accept number from user and display its table in reverse order     //
// Input:Integer,Integer                                                                       // 
// Output:Integer                                                                              //
// Author:Om Girish Ganjewar                                                                   //
// Date:30/10/2026                                                                             //
//                                                                                             //
/////////////////////////////////////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>
void Table(int ino)
{
    int icnt=0;
    
    for(icnt=10;icnt>=1;icnt--)
    {
        printf("%d ",ino*icnt);
    }
}
int main()
{
    int ivalue=0;

    printf("enter number:\n");
    scanf("%d",&ivalue);

    Table(ivalue);

    return EXIT_SUCCESS;
}