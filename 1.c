#include<stdio.h>
#include<string.h>

#define LEN 10000

char* getstring(char* pa);
void printmenu(void);

void one(char* source);
void two(char* source);
void three(char* source);
void four(char* source);

int main(void)
{
	char source[LEN] = "";

	printf("Please enter your string\n\n");

	getstring(source);
	
	printmenu();
	int ch;
	while ((ch = getchar()) != EOF && ch != '5')
	{
		switch (ch)
		{
		case '1':
			one(source);
			break;
		case '2':
			two(source);
			break;
		case '3':
			three(source);
			break;
		case '4':
			four(source);
			break;
		default:
			break;

		}

		int c;
		while ((c = getchar()) != '\n' && c != EOF)
				;

		printmenu();
		puts("agant!");
	}

	return 0;
}

char* getstring(char* pa)
{
	char source[LEN];

	int i = 0;
	size_t m = strlen(pa);
	while (i < 10 && fgets(source, LEN, stdin) != NULL)
	{
		size_t n = strlen(source);
		m += n;

		if (m >= LEN)
		{
			if (n == LEN - 1 && source[LEN - 2] != '\n')
			{
				int c;
				while ((c = getchar()) != '\n' && c != EOF)
					;
			}
			return pa;
		}
		else
			strncat(pa, source, n);
		i++;
	}
	return pa;
}

void printmenu(void)
{
	puts("1.Print the list of source strings");
	puts("2.Print the string in ASCII order");
	puts("3.Print strings in ascending order of length");
	puts("4.Print the string based on the length of the first word in the string");
	puts("5.quit");
}

void one(char* source)
{
	fputs(source,stdout);
}

void two(char* source)
{
	char pr[LEN]="";
	int i = 0;
	int n = 0;
	while (source[i] != '\0')
	{
		while (source[i] != '\n' && source[i] != '\0')
		{
			pr[n++] = source[i++];

		}
		pr[n] = source[i];
		i++;

		if (n == 2)
		{
			pr[n + 1] = '\0';
			fputs(pr, stdout);
			n = 0;
			continue;
		}
		else
		{
			pr[n + 1] = '\0';

			for (;n > 2;n--)
			{
				for (int m = 0;m < n-1;m++)
				{
					if (pr[m] > pr[m + 1])
					{
						int temp;
						temp = pr[m];
						pr[m] = pr[m + 1];
						pr[m + 1] = temp;
					}					
				}
			}
			fputs(pr, stdout);
			n = 0;
		}
	}
}

void three(char* source)
{
	char pr[LEN] = "";
	int k = 0;
	for (;source[k] != '\0';k++)//将source数组复制到pr数组
	{
		pr[k] = source[k];
	}
	pr[k] = '\0';

	int i = 0;
	int j = 0;
	char* pi[10];
	pi[i] = pr;

	for (;pr[j] != '\0';j++)//指针数组中的元素指向pr中的字符串
	{
		if (pr[j] == '\n')
		{
			j++;
			if (pr[j] == '\0')//判断是否是最后一个'\n'，后面是否是空字符
				break;
			else
			{
				i++;
				pi[i] = &pr[j];
			}
		}
	}

	int num[10];
	for (i = j = k = 0;pr[j] != '\0';j++)//将数组中字符串的字数映射到另一个数组中
	{
		if (pr[j] != '\n')
		{
			i++;
		}
		else
		{
			num[k++] = i;
			i = 0;
		}
	}

	for (i = 0;pr[i] != '\0';i++)//将pr数组中每个字符串末尾的\n转换为\0
	{
		if (pr[i] == '\n')
			pr[i] = '\0';
	}

	for (i = 0;i < k - 1;i++)//排序，同时映射指针数组排序
	{
		for (j = i + 1;j < k;j++)
		{
			if (num[i] > num[j])
			{
				int temp = num[i];
				num[i] = num[j];
				num[j] = temp;

				char* point = pi[i];
				pi[i] = pi[j];
				pi[j] = point;
			}
		}
	}

	
	for (i = 0;i < k;i++)
	{
		//fputs(*pi[t], stdout);
		printf("%s", pi[i]);
		putchar('\n');
	}

}


void four(char* source)
{
	char pr[LEN] = "";
	int k = 0;
	for (;source[k] != '\0';k++)//将source数组复制到pr数组
	{
		pr[k] = source[k];
	}
	pr[k] = '\0';

	int i = 0;
	int j = 0;
	char* pi[10];
	pi[i] = pr;

	for (;pr[j] != '\0';j++)//指针数组中的元素指向pr中的字符串
	{
		if (pr[j] == '\n')
		{
			j++;
			if (pr[j] == '\0')//判断是否是最后一个'\n'，后面是否是空字符
				break;
			else
			{
				i++;
				pi[i] = &pr[j];
			}
		}
	}

	int num[10];
	for (i = j = k = 0;pr[j] != '\0';j++)//将数组中字符串的*首字母*字数映射到另一个数组中
{
	if (pr[j] != ' ' && pr[j] != '\n')
	{
		i++;
	}
	else
	{
		num[k++] = i;
		i = 0;
		if (pr[j + 1] == '\0')
			break;
		else
		{
			for (;pr[j] != '\n';j++)
			{
				;
			}
		}
	}
}

	for (i = 0;pr[i] != '\0';i++)//将pr数组中每个字符串末尾的\n转换为\0
	{
		if (pr[i] == '\n')
			pr[i] = '\0';
	}

	for (i = 0;i < k - 1;i++)//排序，同时映射指针数组排序
	{
		for (j = i + 1;j < k;j++)
		{
			if (num[i] > num[j])
			{
				int temp = num[i];
				num[i] = num[j];
				num[j] = temp;

				char* point = pi[i];
				pi[i] = pi[j];
				pi[j] = point;
			}
		}
	}


	for (i = 0;i < k;i++)
	{
		//fputs(*pi[t], stdout);
		printf("%s", pi[i]);
		putchar('\n');
	}

}
