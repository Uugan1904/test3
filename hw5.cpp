#include <stdio.h>
int main(){
    int a[20][20], n, m, t, k;
    scanf("%d %d %d %d", &n, &m, &t, &k);
    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            scanf("%d", &a[i][j]);
        }
    }
    int seen[50] = {0};
        int count = 0;
    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            if(a[i][j] == k){
                if(i - 1 >= 0 && a[i - 1][j] != k){
                    int r = a[i - 1][j];
                    if(seen[r] == 0){
                        seen[r] = 1;
                        count++;
                    }
                } if(i + 1 < n && a[i + 1][j] != k){
                    int r = a[i + 1][j];
                    if(seen[r] == 0){
                        seen[r] = 1;
                        count++;
                    }
                } 
                if(j - 1 >= 0 && a[i][j - 1] != k){
                    int r = a[i][j - 1];
                    if(seen[r] == 0){
                        seen[r] = 1;
                        count++;
                    }
                }
                 if(j + 1 < m && a[i][j + 1] != k){
                    int r = a[i][j + 1];
                    if(seen[r] == 0){
                        seen[r] = 1;
                        count++;
                    }
                }
            }
        }
    }
    printf("%d\n", count);
    return 0;
}