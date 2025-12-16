#include <bits/stdc++.h>
using namespace std;

// jrx ^_^

int a[5010];
const int MOD=998244353;
double b[5010];
int n,m;

void dfs(int dep){
    if(dep>n){
        sort(b+1,b+1+n);
        for(int i=1;i<=n;i++){
            printf("%.1lf ",b[i]);
        }
        printf("\n");
        return;
    }
    b[dep]=a[dep];
    dfs(dep+1);
    b[dep]=(double)a[dep]/2;
    dfs(dep+1);
}

int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t;
    scanf("%d%d",&c,&t);
    while(t--){
        scanf("%d%d",&n,&m);
        for(int i=1;i<=n;i++){
            scanf("%d",&a[i]);
        }
            long long ans=1;
            for(int i=0;i<n;i++){
                ans*=2;
                ans%=MOD;
            }
            printf("%lld\n",ans);
        //dfs(1);
    }
    return 0;
}
