#include <stdio.h>
#include <string.h>
int main(){
    char s[1005];
    fgets(s, sizeof(s), stdin);
    int n = strlen(s);
    if(n > 0 && s[n - 1] == '\n'){
        s[n - 1] = '\0';
        n--;
    }
    char best_char = s[0];
    int best_len = 1;
    char cur_char = s[0];
    int cur_len = 1;
    for(int i = 1; i < n; i++){
        if(s[i] == cur_char){
            cur_len++;
        } else {
            cur_char = s[i];
            cur_len = 1;
        }
        if(cur_len > best_len){
            best_len = cur_len;
            best_char = cur_char;
        }
    }
    printf("%c %d\n", best_char, best_len);
    return 0;
}