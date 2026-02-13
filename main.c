#include <stdio.h>
#include <conio.h>

void main()
{
    int *p,sum=0,i;
    int a[5]={11,8,22,6,4};
    i=0;
    p=a;
    clrscr();
    printf("Elementt\tValue\tAddress\n");
    while(i<5){
        printf("a[%d]\t%d\t%u\n",i,*p,p);
        sum=sum+ *p;
        i++,p++;
    }
    printf("\nsum=%d\n",sum);
    printf("\n&a[0]=%u\n",&a[0]);
    printf("\n p=%u\n",p);

    getch();

    }
