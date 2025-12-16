#include<bits/stdc++.h>
using namespace std;
const int mod=998244353;
#define ll long long
int c,t,n,m;
const int N=100010;
int w[N],a[N];
int Fastpow(int a,int n){
    ll res=1;
    while(n!=0){
        if(n&1) res*=a;
        res%=mod;
        a*=a;
        a%=mod;
        n>>=1;
    }
    return res;
}
ll dp[100][100];
int ans;
void check(){
    int x=m;
    ll num=0;
    sort(w+1,w+n+1);
    int j=1;
    while(x>0){
        x-=w[j]/a[j];
        num+=a[j];
        j++;
    }
    for(int i=1;i<=n;i++){
        for(int j=m;j>=w[j]/a[j];j--){
            dp[i][j]=max(dp[i-1][j],dp[i-1][j-w[j]/a[j]]+a[j]);
        }
    }
    if(dp[n][m]==num)   ans++;
}
int dfs(int dep){
    if(dep>=6)  check();
    w[dep]=a[dep];
    dfs(dep+1);
    w[dep]=2*a[dep];
    dfs(dep+1);
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    cin>>n>>m;
    if(1<=c&&c<=3){
       dfs(1);
       cout<<ans<<'\n';
       return 0;
    }
    cout<<(Fastpow(2,n))%mod<<'\n';
    return 0;
}
