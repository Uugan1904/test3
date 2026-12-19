#include <stdio.h>
int main(){
    int n, m;
    if(scanf("%d %d", &n, &m) != 2) return 0;
    int a[105][105];
    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            scanf("%d", &a[i][j]);
        }
    }
    int top = 0, bottom = n - 1;
    int left = 0, right = m - 1;
    int first = 1;
    while(top <= bottom && left <= right){
        for(int j = left; j <= right; j++){
            if(!first) printf(" ");
            printf("%d", a[top][j]);
            first = 0;
        }
        top++;
        for(int i = top; i <= bottom; i++){
            if(!first) printf(" ");
            printf("%d", a[i][right]);
            first = 0;
        }
        right --;
        if(top <= bottom){
        for(int j = right; j >= left; j--){
            if(!first) printf(" ");
            printf("%d", a[bottom][j]);
            first = 0;
        }
        bottom--;
    }
    if(left <= right){
        for(int i = bottom; i >= top; i--){
            if(!first) printf(" ");
            printf("%d", a[i][left]);
            first = 0;
        }
        left++;
    }
    }
    printf("\n");
    return 0;
}