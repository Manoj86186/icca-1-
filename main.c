#include <stdio.h>
#include <stdlib.h>
#include "header.h"
#include "pointer.h"

void arrayCreation();
void arrayAccesing();
void arrayInsertion();
void arrayAppending();
void arrayDelittion();
void arraySorting();
void pointersDemo();
void relationShipBetweenArrayAndPointers();
void callByValueDemo(int, int);
void callByReferenceDemo(int*, int*);
void passingAnArrayToTheFunction(int [], int);
int* returnAnArray();

int main()
{
    int choice, a = 10, b = 20, n = 5;
    int arr[100];

    while (1)
    {
        printf("\n--- MENU ---\n");
        printf("1. Array Creation\n");
        printf("2. Array Insertion\n");
        printf("3. Array Appending\n");
        printf("4. Array Deletion\n");
        printf("5. Searching An Element In Array\n");
        printf("6. Sorting Array\n");
        printf("7. Pointers Demo\n");
        printf("8. Relationship Between Array And Pointers\n");
        printf("9. Call By Value Demo\n");
        printf("10. Call By Reference Demo\n");
        printf("11. Passing An Array To The Function\n");
        printf("12. Return An Array\n");
        printf("13. Exit\n");
        printf("Enter the choice: ");

        scanf("%d", &choice);

        switch (choice)
        {
            case 1: arrayCreation(); break;
            case 2: arrayAccesing(); break;
            case 3: arrayInsertion(); break;
            case 4: arrayAppending(); break;
            case 5: arrayDelittion(); break;
            case 6: arraySorting(); break;
            case 7: pointersDemo(); break;
            case 8: relationShipBetweenArrayAndPointers(); break;
            case 9: callByValueDemo(a, b); break;
            case 10: callByReferenceDemo(&a, &b); break;
            case 11: passingAnArrayToTheFunction(arr, n); break;
            case 12: returnAnArray(); break;
            case 13: exit(0); break;
            default: printf("Enter a choice between 1 and 13\n");
        }
    }
    return 0;
}
