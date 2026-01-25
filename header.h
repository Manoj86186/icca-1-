
int a[100], n = 0,noElements;

void arrayCreation();
void arrayAccesing();
void arrayInsertion();
void arrayAppending();
void arrayDelittion();
void arraySorting();

void arrayCreation()
{
    printf("Enter the number of elements: ");
    scanf("%d", &n);
    printf("Enter %d elements:\n", n);
    for(int i = 0; i < n; i++)
    {
        scanf("%d", (a + i));
    }
}

void arrayAccesing()
 {
    printf("Array elements: ");
    for(int i = 0; i < n; i++)
    {
        printf("%d ", *(a + i));
    }
    printf("\n");
}

void arrayInsertion()
{
    int psn, num;
    printf("Enter the number to insert and its position (1 to %d): ", n + 1);
    scanf("%d %d", &num, &psn);



    for(int i = n; i >= psn; i--)
    {
        a[i] = a[i - 1];
    }
    a[psn - 1] = num;
    n++;
    arrayAccesing();
}

void arrayAppending() {
    int num;
    printf("Enter the element to append: ");
    scanf("%d", &num);
    a[n] = num;
    n++;
    arrayAccesing();
}

void arrayDelittion()
{
    int psn;
    printf("Enter the position of element to delete (1 to %d): ", n);
    scanf("%d", &psn);



    for(int i = psn - 1; i < n - 1; i++)
    {
        a[i] = a[i + 1];
    }
    n--;
    arrayAccesing();
}

void arraySorting()
{
    int i, j, temp;

    for(i = 0; i < n - 1; i++)
    {
        for(j = 0; j < n - 1 - i; j++)
            {
            if(a[j] > a[j + 1])
             {
                temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }
    printf("In ascending order: ");
    arrayAccesing();


    for(i = 0; i < n - 1; i++)
     {
        for(j = 0; j < n - 1 - i; j++)
            {
            if(a[j] < a[j + 1])
            {
                temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }
    printf("In descending order: ");
    arrayAccesing();
}
