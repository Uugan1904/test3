#include <stdio.h>
int function(int a, int b){
    int high, low;
    if(a > b){
        high = a, low = b;
    }else if(a < b){
        high = b, low = a;
    }else if(a == b){
        high = a, low = b;
    }
    int narc_count = 0;
    for(int x = low; x < high; x++){
        int digits[10], temp = x, n = 0;
        while(temp > 0){
            digits[n] = temp % 10;
            temp = temp / 10;
            n++;
        }
        if(n < 3) continue;
        int sum = 0;
        for(int i = 0; i < n; i++){
            int pow = 1;
            for(int j = 0; j < n; j++){
                pow = pow * digits[i];
            }
            sum += pow;
        }
        if(sum == x) narc_count++;
    }
    return narc_count;
}
int main(){
    int a, b, count;
    scanf("%d %d", &a, &b);
    count = function(a, b);
    printf("%d\n", count);
    return 0;
}