#include <bits/stdc++.h>
using namespace std;
#define ll long long
ll t,n,m;
int ft[10000];
int rl[10000];
int dp[10000];
int dpval[10000];
ll ans=0;
int db(int x,int st)
{
    while(x!=ft[x]){
        x=ft[x];
        rl[x]++;
        dp[st]++;
    }
    return x;
}
inline void run()
{
    cin >> n >> m;
    ans=0;
    for (int i=0;i<=n+10;i++){
        ft[i]=1;
        rl[i]=0;
        dp[i]=0;
        dpval[i]=0;
    }
    ft[1]=1;
    for (int i=2;i<=n;i++){
        cin >> ft[i];
    }
    for (int i=1;i<=n;i++){
        db(i,i);
    }
    int dpmx=-1;
    for (int i=1;i<=n;i++){
        dpmx=max(dpmx,dp[i]);
        dpval[dp[i]] = max(dpval[dp[i]],rl[i]+1);
    }
    for (int i=0;i<=dpmx;i++){
        ans+=dpval[i];
    }
    cout << ans << endl;
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin >> t;
    while(t--){
        run();
    }
    return 0;
}
