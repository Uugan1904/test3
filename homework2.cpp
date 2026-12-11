#include <stdio.h>
int main(){
    int a[100][100], row, col;
    scanf("%d %d", &row, &col);
    for(int i = 0; i < row; i++){
        for(int j = 0; j < col; j++){
            scanf("%d", &a[i][j]);
        }
    }
    for(int i = 0; i < row; i++){
        int counter = 0, best_len = 0, best_start = -1, best_end = -1;
        for(int j = 0; j < col; j++){
            if(a[i][j] == 1){
                counter++;
                if(counter > best_len){
                    best_len = counter;
                    best_start = j - counter + 1;
                    best_end = j;
                }
            } else {
                counter = 0;
            }
        }
        printf("%d %d\n", best_start, best_end);
    }
    return 0;
}