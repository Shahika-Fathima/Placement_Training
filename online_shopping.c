#include<stdio.h>
int main()
{
  float shoppingamount,discountamount,finalamount,discountpercent;
  scanf("%f",&shoppingamount);
  if(shoppingamount<1000)
  {
    discountpercent=0;
    discountamount=shoppingamount*0.00;
  }  
  else if(shoppingamount>=1000 && shoppingamount<=4999)
  {
    discountpercent=5;
    discountamount=shoppingamount*0.05;
  }
  else if(shoppingamount>=5000 && shoppingamount<=9999)
  {
    discountpercent=10;
    discountamount=shoppingamount*0.10;
  }
  else
  {
    discountpercent=20;
    discountamount=shoppingamount*0.20;
  }
   printf("\nshopping amount:%.2f",shoppingamount);
  printf("\ndiscount:%.2f",discountpercent);
  printf("\ndiscount:%.2f",discountamount);
  printf("\nfinal amount:%.2f",shoppingamount-discountamount);
}
