#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>
#define MAX 100 
int main(){
	char str[MAX];
	printf("nhap vao 1 chuoi bat ky :");
	fgets(str,MAX,stdin);
	str[strcspn(str,"\n")] = '\0';
	printf("\nchuoi vua nhap: %s",str);
	int flag =1 ; 
	int n = strlen(str);
	for(int i=0; i<n; i++){
		flag =0;
		break; 
	}
	if(flag==1){
		printf("\nchuoi la palindrome %s ",str);
	}else{
	 printf("\nchuoi khong la palidrome la: %s",str);
}
}
