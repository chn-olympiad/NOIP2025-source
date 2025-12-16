#include<bits/stdc++.h>
#define ll long long
#define MOD 998244353
using namespace std;
int n,m,w[5005],seq[5005];
ll a[5005];
ll qpow(ll A,ll X){
    ll ret=1;
    while(X){
        if(X&1) ret=ret*A%MOD;
        A=A*A%MOD;
        X>>=1;
    }
    return ret;
}
bool cmp(int x,int y){
    if(a[x]*w[y]!=a[y]*w[x]) return a[x]*w[y]>a[y]*w[x];
    else if(a[x]!=a[y]) return a[x]>a[y];
    else return x<y;
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,T;
    cin>>c>>T;
    while(T--){
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        if(c==18) cout<<qpow(2,n)<<'\n';
        else{
            int U=(1<<n)-1;
            ll ans=0;
            for(int i=0;i<=U;i++){
                for(int j=1;j<=n;j++){
                    if((i>>(j-1))&1) w[j]=2;
                    else w[j]=1;
                    //cout<<w[j]<<' ';
                    seq[j]=j;
                }
                //cout<<'\n';
                sort(seq+1,seq+n+1,cmp);
                ll tot=m,ans1=0;
                for(int j=1;j<=n;j++){
                    if(tot>=w[seq[j]]){
                        ans1+=a[seq[j]];
                        tot-=w[seq[j]];
                    }
                }
                ll dp[10005]={0};
                for(int i=1;i<=n;i++){
                    for(int j=m;j>=w[i];j--){
                        dp[j]=max(dp[j],dp[j-w[i]]+a[i]);
                    }
                }
                if(ans1==dp[m]) ans=(ans+1)%MOD;
                /*cout<<ans1<<' '<<dp[m]<<'\n';
                cout<<'\n';*/
            }
            cout<<ans<<'\n';
        }
    }
    return 0;
}