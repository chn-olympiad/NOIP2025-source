#include <bits/stdc++.h>
#define mem(a, b) memset(a, b, sizeof(a))

using namespace std;
const int N = 5e3+5, mod = 998244353;
int test, T;
int n, m, ar[N];
int w[N];
struct node{
    int x,id,k;
    bool operator<(const node &oth) const{
        if (x*oth.k!=oth.x*k) return x*oth.k>oth.x*k;
        if (x!=oth.x) return x>oth.x;
        return id<oth.id;
    }
}p[N];
int ans;
int dp[N];

void check(){
    for (int i=1; i<=n; i++){
        p[i].x=ar[i];
        p[i].k=w[i];
        p[i].id=i;
    }
    sort(p+1, p+1+n);
    int cnt=0;
    for (int i=1,t=m; i<=n; i++){
        if (t<p[i].k) continue;
        cnt+=p[i].x;
        t-=p[i].k;
    }
    mem(dp, 0);
    for (int i=1;i<=n; i++){
        for (int j=m; j>=w[i]; j--){
            dp[j]=max(dp[j], dp[j-w[i]]+ar[i]);
        }
    }
    // for (int i=1; i<=n; i++) cout<<p[i].x<<"/"<<p[i].k<<" ";cout<<endl;
    // cout<<cnt<<" "<<dp[m]<<endl;
    if (cnt==dp[m]) ans++;
}

void dfs(int u){
    if (u==n+1){
        check();
        return;
    }
    w[u]=1;
    dfs(u+1);
    w[u]=2;
    dfs(u+1);
    w[u]=0;
}

int main()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    scanf("%d%d", &test, &T);
    while (T--){
        ans=0;
        scanf("%d%d", &n, &m);
        for (int i=1; i<=n; i++){
            scanf("%d", ar+i);
        }
        dfs(1);
        printf("%d\n", ans);
    }
    return 0;
}
