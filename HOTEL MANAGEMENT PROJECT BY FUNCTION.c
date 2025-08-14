#include <stdio.h>
#include <stdlib.h>
 int subtotal,Grandtotal,plates=0;

void menu()
{
    printf("1.Samosa 20:\n");
    printf("2.Dosa 30:\n");
    printf("3.Tea 10:\n");
    printf("0.Exit:\n");

    printf("Enter choice :\n");

}
void order(int rate)
{

        printf("Enter Number of plates\n");
        scanf("%d",&plates);
        subtotal=rate*plates;
        printf("subtotal %d\n",subtotal);
        Grandtotal=subtotal+Grandtotal;

}
void End()
{
        printf("Grandtotal %d\n:",Grandtotal);
        printf("THANK YOU! :\n");
        printf("Exit :\n");
}
    int main()
{
  int choice=0;
  int plates;
  int subtotal=0;
  int Grandtotal=0;
  int k=1;

  printf("Hotel Mangement:\n");

  while(k)
{
    menu();

    scanf("%d",&choice);

    switch(choice)
    {
        case 1:
            order(20);

        break;
        case 2:
            order(30);

        break;
        case 3:
            order(10);

        break;
        case 0:
        k=0;
        End();


        break;
        }

        }

    return 0;
}
