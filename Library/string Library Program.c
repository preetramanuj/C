#include<stdio.h>
#include<string.h>
int main()
{
	char a[10]="java",b[10],c[10]="c#",d[10]="f#";
	printf("%d\n",strlen(a));
	printf("%s\n",strrev(a));
	strcpy(b,a);
	printf("%s\n",b);
	printf("%d\n",strcmp(a,b));
	printf("%d\n",strcmp(c,d));	
	strcat(a,b);
	printf("%s\n",a);
	printf("%s\n",strupr(a));
	printf("%s\n",strlwr(a));
}
