//check if the char is vowel || consonant|| digit ||special symbol
#include <stdio.h>
int main()
{
char c;
scanf("%c", &c);
if((c>='A'&&c<= 'Z')||(c>='a'&&c<='z'))
{
if(c=='a'||c=='e'||c=='i'||c=='o'||c=='u'||c=='A'||c=='E'||c=='I'||c=='O'||c=='U')
{
printf("vowel\n");
}
else
{
printf("consonant\n");
}
}
else if(c>='0'&&c<= '9')
{
printf("digit\n");
}
else
{
printf("special symbol\n");
}
return 0;
}
