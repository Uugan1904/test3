#include <stdio.h>
typedef struct{
    int id, priority, deadline, cost;
} Task;
int before(Task a, Task b){
    if(a.priority != b.priority) return a.priority > b.priority;
    if(a.deadline != b.deadline) return a.deadline < b.deadline;
    return a.id < b.id;
}
int main(){
    int n;
    Task t[100];
    scanf("%d", &n);
    for(int i = 0; i < n; i++){
        scanf("%d %d %d %d", &t[i].id, &t[i].priority, &t[i].deadline, &t[i].cost);
    }
    for(int i = 0; i < n - 1; i++){
        for(int j = 0; j < n - 1 - i; j++){
            if(before(t[j + 1], t[j])){
                Task tmp = t[j];
                t[j] = t[j + 1];
                t[j + 1] = tmp;
            }
        }
    }
    int cur = 0, latecnt = 0;
    for(int i = 0; i < n; i++){
        int finish = cur + t[i].cost;
        int late;
        if(finish > t[i].deadline){
            late = 1;
        } else {
            late = 0;
        }
        latecnt += late;
        printf("%d %d %d\n", t[i].id, finish, late);
        cur = finish;
    }
    printf("%d %d\n", latecnt, cur);
    return 0;
}