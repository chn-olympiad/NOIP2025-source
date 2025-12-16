#include<bits/stdc++.h>
#define int long long
#define mod 998244353
#define I_I return 0;
using namespace std;
int c,t,n,m;
int a[15],nex[15],w[15],pre[15];
int quickpow(int d,int m){
    int sum=1;
    while (m){
        if (m&1) sum=sum*d%mod;
        d=d*d%mod;
        m>>=1;
    }
    return sum;
}
bool cmp(int x,int y){
    long double ra=a[x]/(w[x]*1.0);
    long double rb=a[y]/(w[y]*1.0);
    return ra==rb?x<y:ra>rb;
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);
    cin>>c>>t;
    while (t--){
        cin>>n>>m;
        int cnt=0;
        bool f=1;
        for (int i=1;i<=n;i++){
            cin>>a[i];
            if (i>1&&a[i]!=a[i-1]) f=0;
        }
        if (f){
            cout<<quickpow(2,n);
            continue;
        }
        if (m==2*n-1){
            cout<<quickpow(2,n);
            continue;
        }
        for (int i=0;i<(1<<n);i++){
            int tm=m;
            vector<int>rate;
            for (int j=0;j<n;j++){
                rate.push_back(j+1);
                if (i&(1<<j)) w[j+1]=2;
                else w[j+1]=1;
            }
            for (int j=0;j<rate.size();j++){
                int t=rate[j];
                if (w[t]==1) pre[t]=t;
                else if (j>0) pre[t]=pre[rate[j-1]];
            }
            for (int j=rate.size()-1;j>=0;j--){
                int t=rate[j];
                if (w[t]==1) nex[t]=t;
                else if (j<rate.size()-1) nex[t]=nex[rate[j+1]];
            }
            for (int j=0;j<=rate.size();j++){
                int idx=rate[j];
                if (tm==0) break;
                if (tm>=w[idx]){
                    tm-=w[idx];
                    if (tm==0) break;
                }else if (tm<w[idx]){
                    if (nex[idx]==0||pre[idx]==0) continue;
                    if (a[pre[idx]]+a[nex[idx]]<a[idx]) cnt++;
                }
            }
        }
        int ans=quickpow(2,n);
        if (ans<cnt) cout<<ans+mod-cnt<<'\n';
        else cout<<ans-cnt<<'\n';
    }
    I_I;
}
