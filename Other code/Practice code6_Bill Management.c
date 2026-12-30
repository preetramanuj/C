#include<stdio.h>
#include<string.h>
int main()
{
	int i,j,quantity,final_quantity;
	char coupen_code[10]="abc",choice[5],cc[10],tem[5]="yes";
	float GST,total_bill=0;
	printf("How many item you want:");
	scanf("%d",&quantity);
	int price[quantity];
	for(i=1;i<=quantity;i++)
	{
		//item entry
		printf("Enter price of item no %d:",i);
		scanf("%f",&price[i]);
		total_bill += price[i];	
	}
	quantity+=quantity;
	printf("Your total bill is:%f",total_bill);
	//more itam
	printf("\nYou want more itam?:");
	scanf("%s",&choice);
	if(strcmp(tem,choice)==0)
	{
		printf("How many item you want:");
		scanf("%d",&final_quantity);
		int final_price[final_quantity];
		for(i=1;i<=final_quantity;i++)
		{
			printf("Enter price of item no %d:",i);
			scanf("%f",&final_price[i]);
			total_bill+=final_price[i];
		}
		printf("Your bill is:%f",total_bill);
	}
	else
	{
		printf("Your bill is:%f",total_bill);
	}
	//discount	
	printf("\nYou have coupen code?:");
	scanf("%s",&choice);
	if(strcmp(tem,choice)==0)
	{
		printf("Enter coupen code:");
		scanf("%s",&cc);
		if(strcmp(coupen_code,cc) == 0)
		{
			total_bill-=(total_bill*30)/100;
			printf("Your bill is:%f",total_bill);
		}
	}	
	else 
	{
		printf("Your bill is:%f",total_bill);
	}	
	//carry bag
	printf("\nYou want carry bag?:");
	scanf("%s",&choice);
	if(strcmp(tem,choice)==0)
	{
		total_bill+=10;
		printf("Your bill is:%f",total_bill);
	}
	else
	{
		printf("Your bill is:%f",total_bill);
	}
	//Grand total
	int a[100];
	for(i=1;i<quantity;i++)
	{
		a[i]=price[i];
	}
	for(i=1,j=quantity+1;i<quantity,j<final_quantity;i++,j++)
	{
		a[j]=final_price[i];
	}	
	for(i=1;i<quantity+final_quantity;i++)
	{
		printf("\nYour price of itam %d:%f",i,a[i]);
		total_bill+=(total_bill*18)/100;
	}
	printf("\nYour grand total is:%f",total_bill);
}

