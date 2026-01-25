#include<stdio.h>
#include "pointer.h"
#include "array.h"
#include "selfRefferencialStructure.h"
#include "recursion.h"

void arrayConcepts();
void pointerConcepts();
void selfReferencialStructure();
void recursionConcept();

int main()
{
    int choice;
    do
    {
        printf("1.Array concepts\n");
        printf("2.Pointer concepts\n");
        printf("3.Self referencial structure  concepts\n");
        printf("4.Recursion concepts\n");
        printf("5.to exit\n");
        printf("Enter your choice\n");
        scanf("%d",&choice);
        switch(choice)
        {
            case 1:arrayConcepts();break;
            case 2:pointerConcepts();break;
            case 3:selfReferencialStructure();break;
            case 4:recursionConcept();break;
            case 5:printf("Exitting..");break;
            default:printf("Enter the cprrect number between (1-5)\n");
        }
    }while(choice!=5);
    return 0;
}




