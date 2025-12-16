#include<bits/stdc++.h>
using namespace std;
#define maxn 100100
#define ll long long
#define maxm 100000000
int n;
ll m;
ll x[maxn],y[maxn];
ll dp[maxm];
struct tang{
    ll c;
    ll s;
}t[maxn];
int cnt;
inline void init(){
    for(int i=1;i<=n;i++){
        int l=1;
        while(l*y[i]<=m){
            t[++cnt].c=l*y[i];
            t[cnt].s=l*2;
            l<<=1;
        }
    }
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>x[i]>>y[i];
        y[i]+=x[i];
    }
    init();
    for(int i=1;i<=n;i++){
        for(int j=m;j>=x[i];j--){
            dp[j]=max(dp[j],dp[j-x[i]]+1);
        }
    }
    for(int i=1;i<=cnt;i++){
        for(int j=m;j>=t[i].c;j--){
            dp[j]=max(dp[j],dp[j-t[i].c]+t[i].s);
        }
    }
    cout<<dp[m];
    return 0;
}
