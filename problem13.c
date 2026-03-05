//get a foure digit no.and check if the tens and ones digit are same if yes print success otherwise failure//
#include <stdio.h>
int main(){
int x,y,z,a;
scanf("%d",&x);
y=x%100;
z=y/10;
a=y%10;
if(z==a)
printf("success");
else
printf("failure");
return 0;    
}