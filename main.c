#include<stdio.h>
#include<stdlib.h>
#include<string.h>
/*
struct employee
{
    int empno;
    char name[20];
    int age;
    int salary;
};
int main()
{
    int i,n;
    printf("Enter how many employee data you want to store:");
    scanf("%d",&n);
    struct employee emp[n];
    for(i=0;i<n;i++)
    {
        printf("Enter %d employee data\n",i+1);
        printf("Employee id:");
        scanf("%d",&emp[i].empno);
        printf("Employee name:");
        scanf("%s",&emp[i].name);
        printf("Employee age:");
        scanf("%d",&emp[i].age);
        printf("Employee salary:");
        scanf("%d",&emp[i].salary);
    }
    for(i=0;i<n;i++)
    {
        printf(" %d employee data\n",i+1);
        printf("Employee id:%d\n",emp[i].empno);
        printf("Employee name:%s\n",emp[i].name);
        printf("Employee age:%d\n",emp[i].age);
        printf("Employee salary:%d\n",emp[i].salary);
    }

}
*/
/*

struct employee
{
    int empno;
    char name[20];
    int age;
    int salary;
};
int main()
{
    struct employee emp[4];
    printf("Size of singel structure variable:%d\n",sizeof(emp[0]));
    printf("Size of array structure variables:%d\n",sizeof(emp));
    emp[0].empno=101;
    printf("Assesing of structure member:%d\n",emp[0].empno);
    printf("Comaring of structure member\n");
    emp[0].age=17;
    emp[1].age=22;
    strcpy(emp[0].name,"Kavya");
    strcpy(emp[1].name,"Divya");
    if(emp[0].age>emp[1].age)
    {
        printf("\n%s is elder than %s\n",emp[0].name,emp[1].name);
    }
    else
        printf("\n%s is elder than %s\n",emp[1].name,emp[0].name);
}*/
/*
void vowelConsCount(char*);
int main()
{
    char str[20];
    strcpy(str,"Karnataka");
    vowelConsCount(str);
}
void vowelConsCount(char *ch)
{
    int vc=0,cc=0,i=0;
    while(*(ch+i)!=0)
    {
        switch(*(ch+i))
        {
            case'A':
            case'a':
            case'E':
            case'e':
            case'I':
            case'i':
            case'O':
            case'o':
            case'U':
            case'u': vc++;
            default :cc++;

        }
        i++;
    }
    printf("Vowel count :%d\n",vc);
    printf("consonant count :%d",cc);

}*//*
struct student
{
    int rollno;
    char name[20];
    int mark[2];
};
int main()
{
    int n,i;
    FILE *ptr;
    char fname[20],buff[100];
    printf("Enter how many students data you want to store:");
    scanf("%d",&n);
    getchar();

    printf("Enter file name:");
    fgets(fname,sizeof(fname),stdin);
    fname[strcspn(fname,"\n")]='\0';

    ptr=fopen("shree.txt","w");
    if(ptr!=0)
    {
        struct student std;
        for(i=0;i<n;i++)
        {
            printf("Enter %d student data\n",i+1);
            printf("Student rool number:");
            scanf("%d",&std.rollno);
            printf("Student name:");
            fgets(std.name,sizeof(std.name),stdin);
            fgets(std.name,sizeof(std.name),stdin);
            std.name[strcspn(std.name,"\n")]='\0';
            printf("Student mark 1:");
            scanf("%d",&std.mark[0]);
            printf("Student mark 2:");
            scanf("%d",&std.mark[1]);
            getchar();

            fprintf(ptr,"%d student data\n",i+1);
            fprintf(ptr,"Student rool number:%d\n",std.rollno);
            fprintf(ptr,"Student name:%s\n",std.name);
            fprintf(ptr,"Student mark 1:%d\n",std.mark[0]);
            fprintf(ptr,"Student mark 2:%d\n",std.mark[1]);
        }

    }
    fclose(ptr);
    printf("Data written to file is succesfull\n");

    ptr=fopen("shree.txt","r");
    while(fgets(buff,sizeof(buff),ptr))
    {
        printf("%s",buff);
    }
    fclose(ptr);
}
*/
/*
void writeToFile(char []);
int main()
{
    char str[20];
    strcpy(str,"sindhu ganga");
    writeToFile(str);
}
void writeToFile(char str[])
{
    char ch;
    int space=0,cha=0,word=0;
    FILE *ptr;
    ptr=fopen("shree.txt","w");
    if(ptr!=0)
    {
        fputs(str,ptr);
    }
    fclose(ptr);
    ptr=fopen("shree.txt","r");
    if(ptr!=0)
    {
        while((ch=fgetc(ptr))!=EOF)
        {
            cha++;
            if(ch==' ')
            {
                word++;
                space++;
            }
        }
        if(cha>0)
            word++;
    }
    printf("Number of charecter :%d\n",cha);
    printf("Number of words :%d\n",word);
    printf("Number of spaces :%d\n",space);
}
*/
/*
int main()
{
    int *i,n1,n2,*ptr;
    printf("Enter the array size:");
    scanf("%d",&n1);
    ptr=(int*)calloc(n1,sizeof(int));
    i=(int*)malloc(sizeof(int));
    printf("Enter %d elements to array\n",n1);
    for(*i=0;*i<n1;*i=*i+1)
    {
        scanf("%d",(ptr+*i));
    }
    printf("Enter how many extra element you want:");
    scanf("%d",&n2);
    ptr=(int*)realloc(ptr,n1+n2*sizeof(int));
    printf("Enter %d elemets \n",n2);
    for(*i=n1;*i<n1+n2;*i=*i+1)
    {
        scanf("%d",(ptr+*i));
    }
    printf("Array elements\n");
    for(*i=0;*i<n1+n2;*i=*i+1)
    {
        printf("%d\n",*(ptr+*i));
    }
}
*/
/*
#define size 2
int a[size],top=-1,element;
void push();
void pop();
void display();
int main()
{
    int choice;
    while(1)
    {
        printf("1.push\n2.pop\n3.display\n");
        printf("Enter your choice :");
        scanf("%d",&choice);
        switch(choice)
        {
            case 1:push();break;
            case 2:pop();break;
            case 3:display();break;
            default:printf("Enter valied choice\n");
        }
    }
}
void push()
{
    if(top==size-1)
    {
        printf("Stack is full\n");
    }
    else
    {
        printf("Enter element to push:");
        scanf("%d",&element);
        top++;
        a[top]=element;
    }
}
void pop()
{
    if(top==-1)
    {
        printf("stack is empty\n");
    }
    else
    {
        printf("Poped elemet is :%d\n",a[top]);
        top--;
    }
}
void display()
{
    int i;
    if(top==-1)
    {
        printf("Stack elemets\n");
    }
    else
    {
        for(i=top;i>=0;i--)
        {
            printf("%d\n",a[i]);
        }
    }
}
*/
/*
#define size 2
struct stack
{
    int a[size];
    int top;
    int element;
}sobj;
void push();
void pop();
void display();
int main()
{
    sobj.top=-1;
    int choice;
    while(1)
    {
        printf("1.push\n2.pop\n3.display\n");
        printf("Enter your choice :");
        scanf("%d",&choice);
        switch(choice)
        {
            case 1:push();break;
            case 2:pop();break;
            case 3:display();break;
            default:printf("Enter valied choice\n");
        }
    }
}
void push()
{
    if(sobj.top==size-1)
    {
        printf("Stack is full\n");
    }
    else
    {
        printf("Enter element to push:");
        scanf("%d",&sobj.element);
        sobj.top++;
        sobj.a[sobj.top]=sobj.element;
    }
}
void pop()
{
    if(sobj.top==-1)
    {
        printf("stack is empty\n");
    }
    else
    {
        printf("Poped elemet is :%d\n",sobj.a[sobj.top]);
        sobj.top--;
    }
}
void display()
{
    int i;
    if(sobj.top==-1)
    {
        printf("Stack elemets\n");
    }
    else
    {
        for(i=sobj.top;i>=0;i--)
        {
            printf("%d\n",sobj.a[i]);
        }
    }
}
*/
#define size 2
int a[size],rear=-1,front=-1,element;
void insert();
void deleteq();
void display();
int main()
{
    int choice;
    while(1)
    {
        printf("1.insert\n2.deleteq\n3.display\n");
        printf("Enter your choice :");
        scanf("%d",&choice);
        switch(choice)
        {
            case 1:insert();break;
            case 2:deleteq();break;
            case 3:display();break;
            default:printf("Enter valied choice\n");
        }
    }
}
void insert()
{
    if(rear==size-1)
    {
        printf("Queue is full\n");
    }
    else
    {
        printf("Enter element to insert:");
        scanf("%d",&element);
        rear++;
        a[rear]=element;
        if(front==-1)
            front=0;
    }
}
void deleteq()
{
    if(front==-1)
    {
        printf("queue is empty\n");
    }
    else
    {
        if(front==rear)
        {
            element=a[front];
            rear=front=-1;
        }
        else
        {
            element=a[front];
            front++;
        }
        printf("Deleted element is :%d\n",element);
    }
}
void display()
{
    int i;
    if(front==-1)
    {
        printf("queue is empty elemets\n");
    }
    else
    {
        for(i=front;i<=rear;i++)
        {
            printf("%d\n",a[i]);
        }
    }
}

