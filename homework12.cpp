#include <stdio.h>
#include <string.h>
int main() {
    char s[100];
    char words[20][20];
    int wordcount = 0;
    fgets(s, sizeof(s), stdin);
    int len = strlen(s);
    if(len > 0 && s[len - 1] == '\n'){
        s[len - 1] = '\0';
        len--;
    }
    int i = 0;
    while(i < len){
        while(i < len && s[i] == ' '){
            i++;
            if(i >= len) break;
        }
        int j = 0;
        while(j < len && s[j] != ' '){
            words[wordcount][j++] = s[i++];
            wordcount++;
        }
    }
    for(int k = len - 1; k >= 0; k--){
        printf("%s", words[k]);
        if(k > 0) printf(" ");
}
     printf("\n");
     return 0;
}