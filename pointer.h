
void pointersDemo();
void relationShipBetweenArrayAndPointers();
void callByValueDemo(int,int);
void callByReferenceDemo(int*,int*);
void passingAnArrayToTheFunction(int [],int);
int* returnAnArray();


void pointersDemo()
{
    float f =10.5;
    float *ptrf;
    ptrf = &f;
    printf("Address of f using pointer:%u\n",ptrf);
    printf("Value inside f using pointer:%f\n",*ptrf);

    printf("Address of pointer variable *ptrf:%u\n",&ptrf);
}
void relationShipBetweenArrayAndPointers()
{
    int a[5] = {1,2,3,4,5},i;
    printf("Address inside a:%u\n",a);
    printf("Address of array  a's first element :%u\n",&a[0]);

    printf("******Accessing Array elements using pointer's(Pointer arth)******\n");
    for(i=0;i<5;i++)
    printf("%u - %d\n",(a+i),*(a+i));

}
void callByValueDemo(int a,int b)
{
    a++;b++;

    printf("Sum:%d\n",(a+b));
}
void callByReferenceDemo(int *a,int *b)
{
    *a = *a + 1;
    *b = *b - 1;

    printf("Sum:%d\n",(*a+*b));
}
void passingAnArrayToTheFunction(int arr[],int n)
{
    int i;
    printf("Array elements\n");
    for(i=0;i<n;i++)
        printf("%d\t",*(a+i));
        printf("\n");
}

int* returnAnArray()
{
    static int a[3] = {1,2,3};
    return a;
}
