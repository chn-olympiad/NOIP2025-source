#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int mod = 998244353;
const int N = 5010;
int n,m,a[N];
ll dp[2*N];
struct frac{
    ll x,y;
}p[N];
bool cmp(frac a,frac b){
    if(a.x * b.y!=b.x*a.y)
    return a.x *b.y > b.x *a.y;
return a.x > b.x;
}
int tot;
void solve1(){
    int ans=0;
    for(int s = 0;s<1<<n;s++){
        memset(dp,0,sizeof dp);
        tot = 0;
        for(int j = 1;j<=n;j++){
            bool bit = (s>>(j-1))&1;
            if(bit)
                for(int c = m;c>=2;c--)
                    dp[c]=max(dp[c],dp[c-2]+a[j]);
            else for(int c = m;c>=1;c--)
                    dp[c]=max(dp[c],dp[c-1]+a[j]);
        }
        ll maxval = dp[m];
        for(int j = 1;j<=n;j++){
            bool bit = (s>>(j-1))&1;
            if(bit)p[++tot]={a[j],2};
            else p[++tot]={a[j],1};
        }
        sort(p+1,p+1+tot,cmp);
        ll cost = m,val = 0;
        for(int j = 1;j<=tot;j++){
            if(cost >= p[j].y){
                val+=p[j].x;
                cost-=p[j].y;
            }
        }
        if(val==maxval) ans++;
    }
    cout<<ans<<endl;
}

ll ksm(ll x,int y){
    ll res = 1;
    while(y){
    if(y&1) res = res*x%mod;
    x = x * x %mod;
    y>>=1;
}
return res;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        cin>>n>>m;
        for(int i = 1;i<=n;i++)
            cin>>a[i];
        if(n<=10) solve1();
    }
    return 0;
}

/*
a /1 +b /1 >5/2
*/