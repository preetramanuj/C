#include<stdio.h>
#include<string.h>
int main()
{
	char user_name[10]="abc",password[10]="ab12",u[10],p[10];
	int temp=0;
	while(1)
	{	
		printf("Enter User Name:");
		scanf("%s",&u);
		printf("Enter password:");
		scanf("%s",&p);
		if(strcmp(user_name,u) == 0 && strcmp(password,p) == 0)
		{
			printf("Login sucessful\n");
			temp++;			
		}
		else
		{
			if(strcmp(user_name,u) == -1)
			{
				printf("Username is not valid\n");
				while(1)
				{
					printf("Enter username:");
					scanf("%s",&u);
					if(strcmp(user_name,u) == 0 )
					{
						printf("Login sucessful\n");
						temp++;
						break;
					}					
				}				
			}					
			else 
			{
				printf("password is not valid\n");
				while(1)
				{
					printf("Enter password:");
					scanf("%s",&p);
					if(strcmp(password,p) == 0)
					{
						printf("Login sucessful\n");
						temp++;
						break;
					}
				}				
			}
			if(temp>0)
			{
				break;
			}
		}
		if(temp>0)
		{
			break;
		}
	}
}
