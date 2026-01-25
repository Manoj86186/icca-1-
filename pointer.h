void pointerConcepts()
{
    void acseessingOfPointerValue();
    void pointerWithArray();
    void callByAValue(int );
    void callByARefference(int *);
    int choice;
    do
    {
        int choice;
        printf("1.Acseessing of pointer value\n");
        printf("2.Pointer with array\n");
        printf("3.Call by a value\n");
        printf("4.Call by a refference\n");
        printf("5.To exit\n");
        printf("Enter your choice\n");
        scanf("%d",&choice);
        switch(choice)
        {
            case 1:acseessingOfPointerValue();break;
            case 2:pointerWithArray();break;
            case 3:{
                int a;
                printf("Enter the value for a:");
                scanf("%d",&a);
                printf("Before calling:%d\n",a);
                callByAValue(a);
                printf("after calling:%d\n",a);
                };break;
            case 4:
            {
                int b;
                printf("Enter the value for b:");
                scanf("%d",&b);
                printf("\nBefore calling:%d\n",b);
                callByARefference(&b);
                printf("after calling:%d\n\n",b);
            }
            ;break;
            case 5:printf("Exitting....\n");break;
            default:printf("Enter the cprrect number between (1-5)\n");
        }
    }while(choice!=5);

}
void acseessingOfPointerValue()
{
    int a;
    int *ptr;
    printf("Enter the value for a:");
    scanf("%d",&a);
    ptr=&a;
    printf("\nValue of variable'a':%d\n",a);
    printf("Value of pionter 'ptr':%d\n",*ptr);
    printf("addres of variable'a':%d\n",&a);
    printf("addres of pionter 'ptr':%d\n\n",ptr);

}

void pointerWithArray()
{
    int a[5]={2,4,6,8,10},i;
    int *ptr;
    ptr=a;
    for(i=0;i<5;i++)
    {
        printf("array [%d] =%d\n",i,*(ptr+i));
    }

}
 void callByAValue(int a)
 {
     a=a+1;
     printf("Inside :%d\n",a);
 }
 void callByARefference(int *b)
 {
     *b=*b-1;
      printf("Inside :%d\n",*b);
 }

