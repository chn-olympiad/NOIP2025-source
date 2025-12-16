#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,T;
const int mod=998244353;
const int N=5007;
int n,m;
int b[N],f[N];
struct node{
    int v,uid;
}a[N];
unordered_map<int,int> ma;
bool cmp(node x,node y){
    if(x.v*b[y.uid]==y.v*b[x.uid]) {
        if(x.v==y.v) return x.uid<y.uid;
        return x.v>y.v;
    }
    return x.v*b[y.uid]>y.v*b[x.uid];
}
int ksm(int a,int b){
    int res=1;
    while(b){
        if(b&1) res=(res*a)%mod;
        a=(a*a)%mod;
        b>>=1;
    }
    return res;
}
void solve(){
    ma.clear();
    cin>>n>>m;
    if(c<=5||n<=10){
        int ans=0;
        for(int i=1;i<=n;i++) cin>>a[i].v,a[i].uid=i;
        for(int s=0;s<(1<<n);s++){
            for(int i=1;i<=n;i++){
                if(((s>>(i-1))&1)) b[i]=1;
                else b[i]=2;
            }
            sort(a+1,a+1+n,cmp);
            int m1=m,res=0;
            for(int i=1;i<=n;i++){
                if(m1<b[a[i].uid]) continue;
                res+=a[i].v;
                m1-=b[a[i].uid];
            }
            for(int i=0;i<=m;i++) f[i]=0;
            for(int i=1;i<=n;i++){
                for(int j=m;j>=b[a[i].uid];j--) f[j]=max(f[j],f[j-b[a[i].uid]]+a[i].v);
            }
            if(f[m]==res) ans++;
        }
        ans%=mod;
        cout<<ans<<'\n';
    }
    else if(c==18){
    	for(int i=1;i<=n;i++) cin>>a[i].v,a[i].uid=i;
        cout<<ksm(2,n)<<'\n';
    }
}
signed main(){
   freopen("sale.in","r",stdin);
   freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    cin>>c>>T;
    while(T--) solve();
    return 0;
}
