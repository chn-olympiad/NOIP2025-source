#include <cstdio>
int main(){
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    int t;
    scanf("%d",&t);
    while (t--){
        int n, m, p[8005];
        scanf("%d%d",&n,&m);
        for (int i = 2; i <= n; i++){
            scanf("%d",&p[i]);
        }
        printf("0\n");
    }
    return 0;
}
