#include <stdio.h>
 #include <ctype.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>
int main(){
	char str[100];
	printf("\nnhap vao mot chuoi bat ky: ");
	fgets(str,100,stdin);
	str[strcspn(str,"\n")]='\0';
	printf("\nchuoi ban dau: %s",str);
	for(int i=0; i<strlen(str); i++){
		str[i]=toupper(str[i]);
	}
	printf("\nchuoi viet hoa: %s",str);
	for(int i=0; i<strlen(str); i++){
		str[i] = tolower(str[i]);
	}
	printf("\nchuoi vuet thuong: %s",str);
	
}
