 void selfReferencialStructure()
{
    int i,n;
        struct Person
        {
            char name[10];
            int age;
            int idNo;
            struct Person *next;

        };
        printf("Enter how many persons data you want t store :");
        scanf("%d",&n);
        struct Person p[n];
        for(i=0;i<n;i++)
        {
            printf("Enter the %d person name:",i+1);
            scanf("%s",&p[i].name);
            printf("Enter the %d person age:",i+1);
            scanf("%d",&p[i].age);
            printf("Enter the %d person id nuber:",i+1);
            scanf("%d",&p[i].idNo);
            printf("\n\n");

        }
        for(i=0;i<n;i++)
        {
            printf("-----------------------------------\n");
            printf("%d person data\n\n",i+1);
            printf("Name:%s\n",p[i].name);
            printf("Age:%d\n",p[i].age);
            printf("id number%d\n",p[i].idNo);
            p[i].next=&p[i+1];
            printf("Addres of next person :%d\n",p[i].next);

        }

}
