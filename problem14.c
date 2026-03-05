//get a four digit no. and check if the first 2 digits and the last two digits are same.if yes print success otherwise failure//
#include <stdio.h>
int main(){
int x,y,z;
scanf("%d",&x);
y=x/100;
z=x%100;
if(y==z)
printf("success");
else
printf("failure");
return 0;    
}