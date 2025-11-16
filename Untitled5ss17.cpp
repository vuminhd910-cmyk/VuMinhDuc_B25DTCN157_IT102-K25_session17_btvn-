#include <stdio.h>
 #include <string.h>
#include <ctype.h>  

#define MAX_SIZE 100

 
int compare_case_insensitive(const char *s1, const char *s2) {
     
    while (*s1 != '\0' && *s2 != '\0') {
         
        if (tolower((unsigned char)*s1) != tolower((unsigned char)*s2)) {
             
            return tolower((unsigned char)*s1) - tolower((unsigned char)*s2);
        }
        s1++;
        s2++;
    }

     
    return tolower((unsigned char)*s1) - tolower((unsigned char)*s2);
}

int main() {
    char str1[MAX_SIZE];
    char str2[MAX_SIZE];
    int comparison_result;

    
    printf("Nhap chuoi thu nhat: ");
     
    if (fgets(str1, MAX_SIZE, stdin) == NULL) return 1;
     
    str1[strcspn(str1, "\n")] = 0;

     
    printf("Nhap chuoi thu hai: ");
    if (fgets(str2, MAX_SIZE, stdin) == NULL) return 1;
     
    str2[strcspn(str2, "\n")] = 0;

     
    comparison_result = compare_case_insensitive(str1, str2);

     
    if (comparison_result == 0) {
        printf("\nKet qua: **Gi?ng nhau**\n");
    } else {
        printf("\nKet qua: **Khác nhau**\n");
    }

    return 0;
}
