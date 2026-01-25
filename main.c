#include<stdio.h>
#include<stdlib.h>
#include"header.h"
#include"pointer.h"
void createArray();
void accessArray();
void insertAnElementToArray();
void appendingAnElementToArray();
void deletingAnElementFromArray();
void searchingAnElementInArray();
void sortingArray();
void pointersDemo();
void relationShipBetweenArrayAndPointers();
void callByValueDemo(int,int);
void callByReferenceDemo(int*,int*);
void passingAnArrayToTheFunction(int [],int);
int* returnAnArray();


int main()
{
    int choice;
    while(1)
    {
        printf("1.Array Creation\n2.Array Insertion\n3.Array Appending\n4.Array Deletion\n5.SearchingAnElementInArray\n6.sortingArray\n7.Exit\n");
         printf("1.callByValueDemo\n2.callByReferenceDemo\n3.passingAnArrayToTheFunction\n4.returnAnArray\n");
        printf("Enter the choice\n");
        scanf("%d",&choice);
        switch(choice)
        {
            case 1:createArray(); break;
            case 2:insertAnElementToArray(); break;
            case 3:appendingAnElementToArray();break;
            case 4:deletingAnElementFromArray(); break;
            case 5:searchingAnElementInArray();break;
            case 6:sortingArray();break;
            case 7:pointersDemo();break;
            case 8:relationShipBetweenArbreakrayAndPointers();break;
            case 9:callByValueDemo(int,int);break:
            case 10:callByReferenceDemo(int*,int*);break:
            case 11:passingAnArrayToTheFunction(int [],int);break:
            case 12:returnAnArray();break;
            case 13:exit(1);break;
            default: printf("Enter the choices between 1 and 13");
        }
    }
    return 0;
}
