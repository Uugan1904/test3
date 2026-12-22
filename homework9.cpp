#include <stdio.h>
#include <string.h>
#include <ctype.h>
void tolower(char *str){
    for(int i = 0; str[i] != '\0'; i++){
        str[i] = tolower((unsigned char)str[i]);
    }
    char pattern[1005];
    char line[1005];
    char lowerline[1005];
    fgets(pattern, sizeof(pattern), stdin);
    int len1 = strlen(pattern);
    if(len1 > 0 && s[len1 - 1] == '\n'){
        s[len1 - 1] = '\0';
    }
    int caseSensitive;
    scanf("%d", &caseSensitive);
    getchar();
    if(caseSensitive == 0){
        tolower(line);
    }
    int n;
    scanf("%d" &n);
    getchar();
    for(int i = 0; i < n; i++){
        fgets(line, sizeof(line), stdin);
        int len2 = strlen(line);
        if(len2 > 0 && s[len2 - 1] == '\n'){
            s[len2 - 1] = '\0';
        }
        if(caseSensitive == 0){
            
        }
    }
}
    