#include<bits/stdc++.h>
#define int long long
#define mod 998244353
using namespace std;
int quickpow(int a,int b){
    int ret=1;
    while(b){
        if(b&1) ret=ret*a%mod;
        a=a*a%mod;
        b>>=1;
    }return ret;
}
int P[5005],fac[5005],inv[5005];
void init(int n=5000){
    P[0]=fac[0]=1;
    for(int i=1;i<=n;i++) fac[i]=fac[i-1]*i%mod,P[i]=P[i-1]*2%mod;
    inv[n]=quickpow(fac[n],mod-2);
    for(int i=n-1;~i;i--) inv[i]=inv[i+1]*(i+1)%mod;
}
int C(int n,int m){
    if(m>n||m<0||n<0) return 0;
    return fac[n]*inv[m]%mod*inv[n-m]%mod;
}
struct node{
    int val,w;
}b[5005<<1];int tot,a[5005];
int n,m;
void solve(){
    cin>>n>>m;tot=0;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        b[++tot]=(node){a[i],1};
        b[++tot]=(node){a[i],2};
    }
    sort(b+1,b+1+tot,[](node x,node y){
        if(x.val*y.w==x.w*y.val) return x.w<y.w;
        return x.val*y.w<x.w*y.val;
    });
    vector<int> v1;int v2=0;
    vector<int> vec;for(int i=1;i<=n;i++) vec.push_back(a[i]);
    sort(vec.begin(),vec.end());
    int ans=0;
    for(int i=tot;i;i--){
        if(b[i].w==1) vec.pop_back();
        if(b[i].w==2){
            int p=(int)vec.size()-1;
            for(int j=0;j+1<(int)v1.size();j++){
                int M=m-1-v2-1;
                int use=v1.size()-j-2+v2;
                int vnow=b[i].val-v1[j];
                int suibian=0;
                if(v1[j]>=b[i].val) continue;
                while(p>=0&&vec[p]>=vnow) p--; 
                suibian=p+1;
                ans+=P[suibian]*C(use,M)%mod;
                if(ans>=mod) ans-=mod;
            }
        }
        if(b[i].w==1){
            v1.insert(v1.begin(),b[i].val);
        }
        else{
            v1.pop_back();v2++;
        }
    }
    ans=P[n]-ans;if(ans<0) ans+=mod;
    cout<<ans<<'\n';
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    init();
    int tid,tt;cin>>tid>>tt;
    while(tt--) solve();
}
/*
0 5
5 5
483903342 335678433 241951671 241951671 251607302
5 8
220765287 220765287 385102324 274559302 441530574
5 2
314776864 314776864 569094884 254318020 284547442
5 4
246265333 244638229 387883731 1627104 222404964
5 2
349819260 357654786 353737023 707474046 384461657
*/