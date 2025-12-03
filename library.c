#include<stdio.h>
#include<string.h>
int main()
{
int i,j;
char name[10][50]={"To kill a mockingbird","animal farm","lord of the rings","balbharti english" ,"the alchemist","batatyachi chal","panipat","shyamchi aai","the jungle book","yayati"};
int price[10]={378,222,472,155,230,200,412,148,299,337};
char inputname[20];
int found=0;
printf("Enter name of the book:");
scanf("%s",inputname);
for(i=0;i<10;i++)
{
if(strcmp(inputname,name[i])==0)
{
printf("Name- %s\n",name[i]);
printf("Price- %d\n",price[i]);
found++;
break;
}
}
if(found==0)
{
printf("Book found");
}
else{
    printf("Book not found");
}
return 0;
}
