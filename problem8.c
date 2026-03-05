//get a two digit no. and check if the tens and ones digit are not identical if yes print success otherwise failure//
#include <stdio.h>
int main(){
int x,y,z;
scanf("%d",&x);
y=x/10;
z=x%10;
if(y!=z)
printf("success");
else
printf("failure");
return 0;    
}