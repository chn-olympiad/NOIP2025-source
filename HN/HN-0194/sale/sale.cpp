#include<bits/stdc++.h>
using namespace std;
const int N = 1e4 + 5;
int c,T;
int n,m;
struct node{
    int a,p;
    double x;
}b[N];
int p[N];
int d[N];
int ans;
bool cmp(node x,node y){
    if (x.x != y.x) return x.x > y.x;
    return x.a > y.a;
}
void f(){
    for (int i = 1;i <= n;i++){
        b[i].a = d[i];
    }
    for (int i = 1;i <= n;i++){
        b[i].x = (b[i].a*1.0 / p[i]*1.0)*1.0;
        b[i].p = p[i];
    }
    sort(b + 1,b + n + 1,cmp);
    int k = m;
    int cnt = 0;
    for (int i = 1;i <= n;i++){
        if (k - b[i].p >= 0){
            k -= b[i].p;
            cnt += b[i].a;
        }
    }
    for (int i = 1;i <= n;i++){
        if (cnt < b[i].a)  return;
    }
    ans ++;
    return;
}
void dfs(int step){
    if (step == n + 1){
        f();
        return;
    }
    p[step] = 1;
    dfs(step + 1);

    p[step] = 2;
    dfs(step + 1);
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%d%d",&c,&T);
    while (T--){
        ans = 0;
        scanf("%d%d",&n,&m);
        for (int i = 1;i <= n;i++){
            scanf("%d",&d[i]);
        }
        dfs(1);
        printf("%d\n",ans);
    }
    return 0;
}