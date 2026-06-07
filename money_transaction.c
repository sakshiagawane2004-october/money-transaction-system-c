#include<conio.h>
#include<stdio.h>
#include<string.h>

int list();
void diposit();
void withdrow();
void trancefer();
void checkdetail();
void last();
int amount,amo,tr,totalbal=1000,totaldiposit=0,totalwithdrow=0;
int totaltr=0;
int a;
char m[30];
void main()
   {
    clrscr();
    printf("******** BANK oF trust ********");
    printf("\n\tLogin account");
    printf("\nName is:");
    scanf("%s",&m);
    printf("Account no:");
    scanf("%d",&a);
    getch();
    clrscr();
    printf("********** Main Menu **********");
    while(1)
    {
     clrscr();
     switch(list())
      {
       case 1:
	{
	diposit();
	totaldiposit+=amount;
	break;
	}
       case 2:
	{
	withdrow();
	if(amo<=totalbal)
	 {
	 totalwithdrow+=amo;
	 }
	 break;
	}
       case 3:
	{
	trancefer();
	if(tr<=totalbal)
	 {
	 totaltr+=tr;
	 }
	 break;
	}
       case 4:
	{
	checkdetail();
	break;
	}
       case 5:
	{
	clrscr();
	last();
	getch();
	return 0;
	}
       default:
	{
	printf("\ninvalid choice..");
	}
      }
     getch();
    }
   }
int list()
    {
     int ch;
     printf("\n1: diposit cash");
     printf("\n2: withdrow cash");
     printf("\n3: trancefer cash");
     printf("\n4: Cheek bank details");
     printf("\n5: Exit");
     printf("\nEnter choice:");
     scanf("%d",&ch);
     return(ch);
     }
void diposit()
    {
     printf("\n**********CASH DIPOSITE SECTION*********");
     printf("\nEnter amount you want to diposit:");
     scanf("%d",&amount);
     totalbal+=amount;
     printf("\nthe amount was diposited successfully!");
    }
void withdrow()
    {
     printf("\n**********CASH WITHDROW SECTION*********");
     printf("\nEnter amount you want to withdrow:");
     scanf("%d",&amo);
     if(amo<=totalbal)
      {
      totalbal-=amo;
      printf("\nthe amount was withdroed successfully!");
      }
     else
      {
      printf("\nsorry,you have less amount withdrow is not possible..");
      }
    }
void trancefer()
    {
     printf("\n**********CASH TRANCEFER SECTION*********");
     printf("\nEnter amount you want to trancefer:");
     scanf("%d",&tr);
     if(tr<=totalbal)
      {
      totalbal-=tr;
      printf("\nthe amount was trancefered successfully!");
      }
     else
      {
      printf("\nsorry,you have less amount trancfer is not possible..");
      }
    }
void checkdetail()
    {
     printf("\n******ACCOUNT DETAILS SECTION********");
     printf("\nName:%s",m);
     printf("\nAcc no:%d",a);
     printf("\n--------------------------------------");
     printf("\nTotal bank balence:%d",totalbal);
     printf("\nTotal Diposited amount:%d",totaldiposit);
     printf("\nTotal withdrowed amount:%d",totalwithdrow);
     printf("\nTotal trancefer amount:%d",totaltr);
    }
void last()
    {
     printf("\n**************************************");
     printf("\nName:%s",m);
     printf("\nAcc no:%d",a);
     printf("\n--------------------------------------");
     printf("\nTotal bank balence:%d",totalbal);
     printf("\nTotal Diposited amount:%d",totaldiposit);
     printf("\nTotal withdrowed amount:%d",totalwithdrow);
     printf("\nTotal trancefer amount:%d",totaltr);
     printf("\n*-*-*-*-*-*-*-*-*THANKS*-*-*-*-*-*-*-*");
    }
