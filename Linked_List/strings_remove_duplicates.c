
/*  
	C program to remove the duplicates in a given string and 
	return the string without duplicates
*/
#include <stdio.h>
#include <string.h>
void remove_dupliactes(char *str);
int main()
{
	char s[]="Heelllooo";
	remove_dupliactes(s);
	return 0;
}
void remove_dupliactes(char *str)
{
	int len=strlen(str);
	int i=0,j=0,count=0,is_dup=0;
	for(i=0;i<len;i++)
	{
		count=1;
		for(j=i+1;j<len;j++)
		{
			if(str[i]!='\0')
			{
			
				if(str[i]==str[j])
				{
					count++;
	//				printf("%c:%d\n",str[j],count);
					is_dup=1;
					str[j]='\0';
				}
			}
		}
//		if(is_dup)
		if(str[i]!='\0')
		{
			printf("%c:%d\n",str[i],count);
			is_dup=0;
		}
	}
}
