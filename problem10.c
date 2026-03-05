//get a two digit no. and check if the ones digit is greatet than tens digit if yes print success otherwise failure
#include <stdio.h>
int main(){
int x,y,z;
scanf("%d",&x);
y=x/10;
z=x%10;
if(z>y)
printf("success");
else
printf("failure");
return 0;}
