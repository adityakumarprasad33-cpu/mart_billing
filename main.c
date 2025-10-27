#include <stdio.h>
int main(){
    int rice=60,sugar=50,oil=120;
    int chos,amount;
    int price=0,disc,tempprice=0,netprice=0,cusn=0;
    int condCos=1,condSup=1;
    char chk;
    char chk1;
    printf("-=-=-=--=-=WELCOME TO VISHAL MEGA MART-=-=-=--=-=");
    while(condSup!=0){
        while(condCos!=0){
            printf("\n1.RICE\n2.SUGAR\n3.OIL\n4.EXIT\nENTER YOUR CHOICE :");scanf("%d",&chos);
            switch (chos){
                case 1:
                    printf("ENTER THE QUNTITY IN (KGS): ");scanf("%d",&amount);
                    tempprice+=rice*amount;
                    break;
                case 2:
                    printf("ENTER THE QUNTITY IN (KGS): ");scanf("%d",&amount);
                    tempprice+=sugar*amount;
                    break;
                case 3:
                    printf("ENTER THE QUNTITY IN (KGS): ");scanf("%d",&amount);
                    tempprice+=oil*amount;
                    break;
                case 4:
                    condCos = 0;
                    break;
                default :
                    printf("ENTER A VALID OPTION BETWEEN 1-4");
            }
            if (condCos==0){
                
            }
            else{
            printf("DO YOU WANT TO CONTINUE SHOPPING (y/n): ");
            scanf(" %c", &chk);

            if (chk == 'y' || chk == 'Y') {
                condCos = 1;
                printf("Continuing shopping...\n");
            } else {
                condCos = 0;
                //discounting the ttl price 
                if(tempprice>=500 && tempprice<1000){
                    disc=tempprice*0.05;
                }else if (tempprice>=1000){
                    disc=tempprice*0.10;
                }
                price=tempprice-disc;
                printf("TOTAL AMOUNT: %d\nTOTAL DISCOUNT:%d\nNET AMOUNT: %d\n",tempprice,disc,price);

            }
            }
            // tempprice +=price;
        }
        printf("DO YOU HAVE CUSTOMER (y/n): ");
            scanf(" %c", &chk1);
            netprice+=price;
            if (chk1 == 'y' || chk1 == 'Y') {
                printf("SHOPPING FOR USER:%d",cusn+1);
                tempprice=0;disc=0;price=0;
                condCos=1;
            } else {
                printf("TOTAL SHOPPING OF THE DAY IS: %d",netprice);
                condSup =0;
            }
    }
}
