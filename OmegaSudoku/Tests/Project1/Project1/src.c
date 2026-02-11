#include <stdio.h>
#include <string.h>
int main()
{
	char s1[20] = "abrahami 5";
	char s2[] = "hilaeuven";
	int i;
	char* p;
	p = &s1[3];
	printf("%d \n", *p - *s1);
	printf("%d \n", p - s1);
	printf("%s \n", ++p);
	p[-1] = 0;
	printf("%s \n", s1 + 1);
	strcpy(p, s1 + 2);
	printf("%s \n", p);
	//strcat(p, s2 + 4);
	//printf("%s \n", p);
	//getchar();
	//getchar();
	return 0;
}