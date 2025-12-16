#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll mod=998244353;
int n,m;
ll a[5005],pw[5005];
struct node{
    ll x,w;
}t[5005];
bool cmp(node x,node y){
    if(y.w*x.x==x.w*y.x) return x.x>y.x;
    else return y.w*x.x>x.w*y.x;
}
ll f[25];
void solve(){
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    sort(a+1,a+1+n);
    if(n<=15){
        ll res=0;
        for(int i=0;i<(1<<n);i++){
            for(int j=1;j<=n;j++){
                t[j].x=a[j];
                if(i&(1<<(j-1))) t[j].w=2;
                else t[j].w=1;
            }
            sort(t+1,t+1+n,cmp);
            ll now=0,tmp=m;
            for(int j=1;j<=n;j++){
                if(tmp>=t[j].w){
                    tmp-=t[j].w;
                    now+=t[j].x;
                }
            }
            for(int j=0;j<=m;j++) f[j]=0;
            for(int j=1;j<=n;j++){
                for(int k=m;k>=t[j].w;k--){
                    f[k]=max(f[k],f[k-t[j].w]+t[j].x);
                }
            }
            // cout<<i<<" "<<now<<" "<<f[m]<<"\n";
            if(now==f[m]) res++;
        }
        cout<<res%mod<<"\n";
    }else if(m==2){
        ll ans=0;
        for(int i=1;i<n;i++){
            if(a[i]!=a[n]&&2*a[i]>a[n]) ans++;
            for(int j=i+1;j<n;j++){
                if(a[i]+a[j]<a[n]&&2*a[j]>a[n]){
                    ans=(ans+pw[i-1])%mod;
                }
            }
        }
        ans=(pw[n]-ans+mod)%mod;
        cout<<ans<<"\n";
    }else if(n==1||m==1||m==2*n-1||a[1]==a[n]){
        cout<<pw[n]<<"\n";
        return;
    }
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    pw[0]=1;
    for(int i=1;i<=5000;i++) pw[i]=pw[i-1]*2ll%mod;
    int c,t;
    cin>>c>>t;
    while(t--) solve();
    return 0;
}
/*
0 1
20 2
797816752 292766428 747293024 373646512 481679448 336154100 336154100 200052311 240839724 398908376 377917336 218651804 437303608 231262199 398908376 313363965 381461817 762923634 215657255 431314510
*/