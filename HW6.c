#include <stdio.h>
#include <string.h>
int main(){
    int grid[101][101] = {0};
    int n;
    scanf("%d", &n);
    for(int i = 0; i < n; i++){
        int x1, y1, x2, y2;
        scanf("%d %d %d %d", &x1, &y1, &x2, &y2);
        for(int x = x1; x < x2; x++){
            for(int y = y1; y < y2; y++){
                grid[x][y] = 1;
            }
        }
    }
    int count = 0;
    for(int x = 0; x < 100; x++){
        for(int y = 0; y < 100; y++){
            count += grid[x][y];
        }
    }
    printf("%d\n", count);
    return 0;
}