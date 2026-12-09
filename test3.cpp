#include <stdio.h>
void printFactorial(int n){
    if(n < 0 || n > 1000){
        printf("Invalid input");
        return;
    }
    int digits[3000], length;
    digits[0] = 1, length = 1;
    for(int i = 2; i <= n; i++){
        int carry = 0, value;
        for(int j = 0; j < length; j++){
            value = digits[j] * i + carry;
            digits[j] = value % 10;
            carry = value / 10;
        }
        while(carry > 0){
            digits[length] = carry % 10;
            carry = carry / 10;
            length++;
        }
    }
    for(int k = length - 1; k >= 0; k--){
        printf("%d", digits[k]);
    }
    return;
}
int main(){
    int n;
    scanf("%d", &n);
    printFactorial(n);
    return 0;
}