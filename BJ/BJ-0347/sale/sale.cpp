#include <bits/stdc++.h>
using namespace std;
#define LL long long

#define N 5007

int n,m,a[N],b[N];
bool cmp(int x,int y){
    if(abs(x)!=abs(y)) return abs(x)>abs(y);
    return x>0;
}
LL dp[N<<1];

bool check(int mask){
    for(int i=0;i<n;i++) b[i+1]=(((mask>>i)&1)?a[i+1]:-(a[i+1]<<1));
    sort(b+1,b+n+1,cmp);
    // for(int i=1;i<=n;i++) cout<<b[i]<<' ';
    // cout<<'\n';
    int mn=m;LL res1=0;
    for(int i=1;mn && i<=n;i++){
        if(b[i]<0){
            mn--,res1+=-b[i]/2;
        }else{
            if(mn<2) continue;
            mn-=2,res1+=b[i];
        }
        // cout<<res1<<' ';
    }
    // cout<<'\n';
    for(int i=0;i<=m;i++) dp[i]=0;
    for(int i=1;i<=n;i++){
        int tp=(b[i]>0)+1;
        for(int j=m;j>=tp;j--) dp[j]=max(dp[j],dp[j-tp]+((tp==1)?(-b[i]/2):b[i]));
    }
    LL res2=0;
    for(int i=1;i<=m;i++) res2=max(res2,dp[i]);
    return res1==res2;
}

void solve(){
    cin>>n>>m;
    for(int i=1;i<=n;i++) cin>>a[i];
    int Ans=0;
    for(int i=0;i<(1<<n);i++) Ans+=check(i);
    cout<<Ans<<'\n';
}

int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);

    int c,t;
    cin>>c>>t;
    while(t--) solve();

    return 0;
}
/*
g++ sale.cpp -o sale -std=c++14 -O2 -static
./sale
*/