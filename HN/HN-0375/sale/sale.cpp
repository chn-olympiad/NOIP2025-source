#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e3+5,mod = 998244353;
int fpow(int a,int b){
    int ans = 1;
    while(b){
        if(b%2)ans = ans*a%mod;
        a = a*a%mod;
        b/=2;
    }
    return ans;
}
int n,m,dp[N],as,sa,ans;
struct node{
    int a,w;
}x[N],y[N];
bool cmp(node a,node b){
    if(a.a*b.w!=b.a*a.w)return a.a*b.w>b.a*a.w;
    return a.a>b.a;
}
void work(){
    cin >> n >> m;
    for(int i = 1;i<=n;i++)cin >> x[i].a;
    sort(x+1,x+n+1,cmp);
    if(m==2*n-1||x[1].a==x[n].a)cout << fpow(2,n) << "\n";
    else if(n<=10){
        ans = 0;
        for(int i = 0;i<(1LL<<n);i++){
            for(int j = 0;j<=m;j++)dp[j] = 0;
            int p = i;
            sa = 0;
            for(int j = 1;j<=n;j++){
                x[j].w = p%2+1;
                for(int k = m;k>=x[j].w;k--){
                    dp[k] = max(dp[k],dp[k-x[j].w]+x[j].a);
                    sa = max(sa,dp[k]);
                }
                p/=2;
            }
            for(int j = 1;j<=n;j++)y[j] = x[j];
            sort(y+1,y+n+1,cmp);
            as = 0;
            p = m;
            for(int j = 1;j<=n;j++){
                if(p>=y[j].w){
                    p-=y[j].w;
                    as+=y[j].a;
                }
            }
            if(sa==as){
                ans++;
            }
        }
        cout << ans << "\n";
    }
    return;
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int c,t;
    cin >> c >> t;
    while(t--)work();
    return 0;
}
/*
有人看吗？我想上HN迷惑行为大赏可以吗？求求了。
*/