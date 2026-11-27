#include<stdio.h>
#include<stdbool.h>
 void one(void);
int main(void)
{
	
	 one();

	return 0;
}

 void one(void)
{
	 bool key = true;

	 int arg = 0;
	 int i, j;
	 j = 0;
	 char* argg[10];

	 char ch[1000];
	 fgets(ch, 1000, stdin);

	 for ( i = 0;ch[i] != '\0';i++)//指针定位
	 {
		 if (ch[i] != ' ' && key)
		 {
			 arg++;
			 argg[j++] = &ch[i];
			 key = false;
		 }
		 else if (ch[i] == ' ' && !key)
			 key = true;
		 else if (ch[i] == '\n')
			 ch[i] = '\0';
	 }

	 for (i = 0; ch[i] != '\0';i++)//单词末尾空格改空字符
	 {
		 if (ch[i] == ' ')
			 ch[i] = '\0';
	 }

	 while (j - 1 >= 0)//指针倒序输出
	 {
		 j--;
		 printf("%s ", argg[j]);
	 }
}