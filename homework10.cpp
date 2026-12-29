#include <stdio.h>
#include <string.h>
#include <ctype.h>
int main(){
    char password[51] = "";
    if(fgets(password, sizeof(password), stdin) == NULL){
        password[0] = '\0';
    }
    int n = strlen(password);
    if(n > 0 && password[n - 1] == '\n'){
        password[n - 1] = '\0';
        n--;
    }
    int strength = 0;
    if(n == 0){
        printf("0");
        return 0;
    } 
    strength = 1;
    if(n > 8) strength += 1;
    int has_upper = 0, has_lower = 0, has_digit = 0, has_other = 0;
    for(int i = 0; i < n; i++){
        unsigned char ch = (unsigned char)password[i];
        if(isupper(ch))      has_upper = 1;
        else if(islower(ch)) has_lower = 1;
        else if(isdigit(ch)) has_digit = 1;
        else                 has_other = 1;
    }
    int types = has_upper + has_lower + has_digit + has_other;
    if(types >= 2) strength += types - 1;
    printf("%d\n", strength);
    return 0;
}