#include <stdio.h>
#include <string.h>
#include <ctype.h>
void tolower(char *str){
    for(int i = 0; str[i] != '\0'; i++){
        str[i] = tolower((unsigned char)str[i]);
    }
}
int main(){
    char pattern[105];
    char line[105];
    char lowerline[105];
    fgets(pattern, sizeof(pattern), stdin);
    int len1 = strlen(pattern);
    if(len1 > 0 && pattern[len1 - 1] == '\n'){
        pattern[len1 - 1] = '\0';
    }
    int caseSensitive;
    scanf("%d", &caseSensitive);
    getchar();
    if(caseSensitive == 0){
        tolower(pattern);
    }
    int n;
    scanf("%d", &n);
    getchar();
    for(int i = 0; i < n; i++){
        fgets(line, sizeof(line), stdin);
        int len2 = strlen(line);
        if(len2 > 0 && line[len2 - 1] == '\n'){
            line[len2 - 1] = '\0';
        }
        if(caseSensitive == 0){
            strcpy(lowerline, line);
            tolower(lowerline);
            if(strstr(lowerline, pattern) != NULL){
                printf("%s\n", line);
            }
        } else {
            if(strstr(line, pattern) != NULL){
                printf("%s\n", line);
            }
        }
    }
    return 0;
}
    