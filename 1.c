#include<stdio.h>
#include<stdbool.h>
#include<ctype.h>
#define LEN 100
void one(char* pr,int i,bool key);
int main(void)
{
	bool key = true;
	int i = 0;
	char pr[LEN] = "";
	fgets(pr, LEN, stdin);
	while (pr[i] != '\0')
	{
		if (pr[i] == '\n' || pr[i] == ' ')
			pr[i] = '\0';
		i++;
	}
	i = 0;
	one(pr,i,key);

	return 0;
}

void one(char* pr, int i, bool key)
{
	char* pi;
	while (pr[i] != '\0' || pr[i + 1] != '\0')
	{
		if (pr[i] != '\0' && key)
		{
			pi = &pr[i];
			one(pr, i++, key = false);
			fputs(pi, stdout);
			putchar(' ');
			return 0;
		}
		else if (pr[i] == '\0' && !key)
		{
			key = true;
		}
		else
			i++;
	}
}