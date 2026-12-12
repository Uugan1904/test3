#include <stdio.h>
int main(){
    int a[100][100], n;
    scanf("%d", &n);
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            scanf("%d", &a[i][j]);
        }
    }
    for(int s = 0; s <= 2 * n - 2; s++){
        if(s % 2 == 0){
            for(int r = n - 1; r >= 0; r--){
                int c = s - r;
                if(c >= 0 && c < n){
                    printf("%d ", a[r][c]);
                }
            }
        } else {
            for(int r = 0; r < n; r++){
                int c = s - r;
                if(c >= 0 && c < n){
                    printf("%d ", a[r][c]);
                }
            }
        }
    }
    return 0;
}