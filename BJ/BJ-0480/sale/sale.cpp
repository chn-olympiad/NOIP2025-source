#include <bits/stdc++.h>
using namespace std;
#define int long long
#define double long double
#define c(x) cerr<<#x<<":"<<x<<"\n"
#define dbg cerr<<"\n--------------\n"
#define endl '\n'
#define fi first
#define sc second
#define ls x<<1
#define rs (x<<1)|1
const int inf=3e18;
const int mod=998244353;
const int N=4e4+5;
int T,n,m,q,k,l,r,st,ed,L,x,y,z,now,len,sum,c,flag;
int a[N],w[N],ans,id[N],dp[N];
bool cmp(int x,int y){
    if(a[x]*w[y]==a[y]*w[x]) return a[x]>a[y];
    return a[x]*1.0/w[x]>a[y]*1.0/w[y];
}
int qpow(int a,int b){
    int x=a,res=1;
    while(b){
        if(b&1) res=res*x%mod;
        x=x*x%mod;b>>=1;
    }
    return res;
}
signed main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>T;
    while(T--){
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }ans=0;
        if(c==18 || c==16){
            cout<<qpow(2,n)<<endl;
            continue;
        }
        if(c==17){
            //dbg;
            sort(a+1,a+1+n);
            ans=qpow(2,n);
            if(a[1]<a[2] && a[1]>a[2]*1.0/2) ans--;
            ans=(ans%mod+mod)%mod;
            cout<<ans<<endl;
            continue;
        }
        if(m==2){
            sort(a+1,a+1+n);
            ans=qpow(2,n);
            for(int i=n-1;i>=1;i--){
                if(a[i]*2>a[n]){
                    for(int j=1;j<i;j++){
                        if(a[i]+a[j]<a[n]){
                            ans=(ans-qpow(2,j-1)+mod)%mod;
                        }
                    }
                }
            }
            cout<<ans<<endl;
            continue;
        }
        for(int i=0;i<=(1<<n)-1;i++){
            for(int j=1;j<=n;j++){
                if((i>>(j-1))&1) w[j]=1;
                else w[j]=2;
            }
            for(int j=1;j<=n;j++) id[j]=j;
            sort(id+1,id+n+1,cmp);
            x=m;sum=0;
            for(int j=1;j<=n;j++){
                if(w[id[j]]<=x){
                    x-=w[id[j]];
                    sum+=a[id[j]];
                }
                if(m==0) break;
            }
            for(int j=0;j<=m;j++){
                dp[j]=0;
            }
            for(int j=1;j<=n;j++){
                for(int k=m;k>=w[j];k--){
                    dp[k]=max(dp[k],dp[k-w[j]]+a[j]);
                }
            }
            if(dp[m]==sum){
                ans++;
            }
        }
        cout<<ans%mod<<endl;
    }
    cerr<<1.0*clock()/CLOCKS_PER_SEC<<endl;
    return 0;
}
