#include<bits/stdc++.h>
using namespace std;
#define int long long
inline int read(){
    int k=1,s=0;char c=getchar();
    for(;!isdigit(c);c=getchar()) if(c=='-') k=-k;
    for(;isdigit(c);c=getchar()) s=(s<<1)+(s<<3)+(c^48);
    return k*s;
}
const int N=5010;
const int mod=998244353;
struct node{
    int a,w,id;double k;
    bool operator<(const node &tmp)const{
        if(k==tmp.k){
            if(a==tmp.a) return id<tmp.id;
            return a>tmp.a;//优先考虑原价高的
        }
        return k>tmp.k;//优先考虑性价比高的
    }
}p[N];
int n,m,dp[N],c,t,b[N];
void solve(){
    n=read(); m=read();
    for(int i=1;i<=n;++i) b[i]=p[i].a=read(),p[i].id=i;
    int mx=-1,cnt=0;//原价总和最大，定价方案数
    for(int i=0;i<(1<<n);++i){
        int money=m;
        for(int j=1;j<=n;++j) p[j].a=b[j];
        for(int j=1;j<=n;++j){
            if((1<<j-1)&i) p[j].w=2;
            else p[j].w=1;
            p[j].k=1.0*p[j].a/(1.0*p[j].w);
        }
        sort(p+1,p+1+n);
        // for(int j=1;j<=n;++j){
        //     cout<<p[j].a<<" "<<p[j].w<<' '<<p[j].k<<'\n';
        // }
        for(int j=0;j<=m;++j) dp[j]=0;
        for(int j=1;j<=n;++j){
            for(int k=m;k>=p[j].w;--k){
                dp[k]=max(dp[k],dp[k-p[j].w]+p[j].a);
            }
        }
        mx=dp[m];
        int res=0;
        for(int j=1;j<=n;++j){
            if(money>=p[j].w) res+=p[j].a,money-=p[j].w;
        }
        // cout<<"S="<<i<<" res="<<res<<" dp[m]="<<dp[m]<<'\n';
        if(res==mx) ++cnt;
    }
    cout<<cnt<<'\n';
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    c=read();
    for(t=read();t;t--) solve();
    return 0;
}