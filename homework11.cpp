#include <stdio.h>
#include <string.h>
int main(){
    char isbn[20];
    fgets(isbn, sizeof(isbn), stdin);
    int len1 = strlen(isbn);
    if(len1 > 0 && isbn[len1 - 1] == '\n'){
        isbn[len1 - 1] = '\0';
    }
    int digits[9];
    int k = 0;
    for(int i = 0; i < 9; i++){
        if(isbn[i] >= '0' && isbn[i] < '9'){
            digitss[k] = isbn[i] - '0';
            k++;
        }
    }
    int sum = 0;
    for(int j = 0; j < 9; j++){
        sum += digits[k] * (j + 1);
    }
    int r = sum % 11;
    int check;
    if(r == 10){
        check = 'X';
    } else {
        check = r + '0';
    }
    if(isbn[len1 - 1] == check){
        printf("Right\n");
    } else {
        isbn[len1 - 1] = check;
        printf("%s\n", isbn);
    } 
    return 0;
}