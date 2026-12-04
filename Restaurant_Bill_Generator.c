#include<stdio.h>
int main()
{
    int choice, qty;
    float price, total=0, gst;

    printf("==========RESTAURANT MENU===========\n");
    printf("1.Chicken biryani:\n");
    printf("2.Mutton biryani:\n");
    printf("3.Thumpsup 750ml:\n");
    printf("0.Final Order:");

    do{
        printf("\nEnter Choice:");
        scanf("%d",&choice);

        switch(choice)
        {
            case 1:price=180;break;
            case 2:price=220;break;
            case 3:price=40;break;
            case 4:price=0;break;

            default:price=-1;
        }
        if(price>0)
        {
            printf("Enter Quantity:");
            scanf("%d",&qty);

            if (qty>0)
                total=total+price*qty;
            else
                printf("Invalid quantity!\n");
        }
        else if(choice!=0)
        printf("Invalid choice!");
    }
    while(choice!=0);
    gst=total*0.05;
    printf("\nSubtotal:Rs.%.2f",total);
    printf("\nGST:Rs.%.2f",gst);
    printf("\nTotal:Rs.%2f",total+gst);

    return 0;
}