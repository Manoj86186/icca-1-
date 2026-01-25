static int n,a[10];
void arrayConcepts()
{
    void arrayCreating();
    void arrayAccesing();
    void arrayInserting();
    void arrayAppending();
    void arrayDelition();
    void arraySearching();
    void arrayMearging();
    void arraySorting();
    {
    int choice ,i;

    do
    {
        printf("1.Array creation\n");
        printf("2.Array accesing\n");
        printf("3.Array inserting\n");
        printf("4.Array appending\n");
        printf("5.Array Delition\n");
        printf("6.Array Searching\n");
        printf("7.Array Mearging\n");
        printf("8.Array sorting\n");
        printf("9.to exit\n");
        printf("Enter your choice :");
        scanf("%d",&choice);
        switch(choice)
        {
            case 1:arrayCreating();break;
            case 2:arrayAccesing();break;
            case 3:arrayInserting();break;
            case 4: arrayAppending();break;
            case 5:arrayDelition();break;
            case 6:arraySearching();break;
            case 7:arrayMearging();break;
            case 8:arraySorting();break;
            case 9:printf("Exitting..");break;
            default :printf("Enter the correct choice between (1-9)");

        }
        }while (choice!=9);

    }
}

     void arrayCreating()
     {
         int i;
         printf("Enter the how many elements  you want in array :");
         scanf("%d",&n);
         printf("Enter the %d elements\n",n);
         for(i=0;i<n;i++)
         {
             scanf("%d",(a+i));
         }

     }
    void arrayAccesing()
    {
        int i;
        printf("Array elements\n");
        for(i=0;i<n;i++)
        {
            printf("%d\n",*(a+i));
        }
    }
    void arrayInserting()
    {
        int i,num,psn;
        printf("Enter the number and position to insert\n");
        scanf("%d%d",&num,&psn);
        for(i=n;i>psn;i--)
        {
            a[i]=a[i-1];
        }
        a[psn-1]=num;
        n++;
        arrayAccesing();
    }
    void arrayAppending()
    {
        int num;
        printf("Entee the number to append:");
        scanf("%d",&num);
        a[n]=num;
        n++;
        arrayAccesing();
    }
    void arrayDelition()
    {
        int psn,i;
        printf("Ente the position to delete:");
        scanf("%d",&psn);
        for(i=psn-1;i<n;i++)
        {
            a[i]=a[i+1];
        }
        n--;
        arrayAccesing();
    }
    void arraySearching()
    {

        int se,st,i;
        arrayAccesing();
        printf("Enter the element to search:");
        scanf("%d",&se);
        for(i=0;i<n;i++)
        {
            if(se==a[i])
            {
                st=1;break;
            }
            else
            {
                st=0;
            }
        }
        if(st)
        {
            printf("Search is found and sucessfull !\n");
        }
        else
        {
            printf("Search is not found !\n");
        }
    }

    void arrayMearging();

  void arrayMearging()
  {
        int b[10],i,n2;
        printf("Enter the elements number ");
        scanf("%d",&n2);
        printf("Enter the %d elements\n",n2);
        for(i=0;i<n2;i++)
        {
            scanf("%d",&b[i]);
        }
        for(i=0;i<n2;i++)
        {
            a[n]=b[i];
            n++;
        }
         arrayAccesing();
  }
   void arraySorting()
   {
       int i,j,temp;
       for(i=0;i<n-1;i++)
       {
           for(j=0;j<n-1;j++)
           {
               if(a[j]>a[j+1])
               {
                   temp=a[j];
                   a[j]=a[j+1];
                   a[j+1]=temp;

               }
           }
       }
       printf("In assending order\n");
       for(i=0;i<n;i++)
       {
           printf("%d\n",*(a+i));
       }
       for(i=0;i<n-1;i++)
       {
           for(j=0;j<n-1;j++)
           {
               if(a[j]<a[j+1])
               {
                   temp=a[j];
                   a[j]=a[j+1];
                   a[j+1]=temp;
               }
           }
       }
       printf("In dessending order\n");
       for(i=0;i<n;i++)
       {
           printf("%d\n",*(a+i));
       }

   }

