#include <bits/stdc++.h>
using namespace std;
int T;
int n,m,num;
struct tree{
    int fa,cnt=0,s;
    vector <int> p;
}a[8005];
int dfs(int u){
    for(int i=0;i<a[u].s;i++)
        a[u].cnt+=dfs(a[u].p[i])+1;
    if(a[u].s==0)
        return 0;
    printf("%d %d\n",a[u].cnt,u);
    return a[u].cnt;
}
int solve(int u){
    int mx=0;
    for(int i=1;i<a[u].s;i++){
        if(a[a[u].p[i]].cnt>a[a[u].p[mx]].cnt)
            mx=i;
    }
    if(a[u].s==0)
        return 1;
    return solve(a[u].p[mx])+a[u].cnt+1;
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%d",&T);
    while(T){
        T--;
        memset(a,0,sizeof(a));
        a[1].fa=1;
        scanf("%d%d",&n,&m);
        for(int i=2;i<=n;i++){
            scanf("%d",&num);
            a[num].s++;
            a[num].p.push_back(i);
            a[i].fa=num;
        }
        int x=dfs(1);
        printf("%d\n",solve(1));
    }
    return 0;
}
