#include<bits/stdc++.h>
using namespace std;
#define LL long long
const int N=5e4+5;//sumN<=5e4
const LL mod=998244353;
int n,m,s1,s2;LL sum,ans,a[N],inv[N],fac[N],s;
// bool cmp1(pair<LL,int> a,pair<LL,int> b){
//     return a.first!=b.first?a.first>b.first:
//     ((::a[a.second]!=::a[b.second])?(::a[a.second]>::a[b.second]):(a.second<b.second));
// }
struct node{
    LL first;int second;
    friend bool operator==(node a,node b){
        return a.first==b.first&&a.second==b.second;
    }
    friend bool operator<(node a,node b){
        return a.first!=b.first?a.first>b.first:
        ((::a[a.second]!=::a[b.second])?(::a[a.second]>::a[b.second]):(a.second<b.second));
    }
    friend bool operator<=(node a,node b){
        return a.first!=b.first?a.first>b.first:
        ((::a[a.second]!=::a[b.second])?(::a[a.second]>::a[b.second]):(a.second<=b.second));
    }
}b[N],c[N<<1],d[N],emp;
LL C(LL n,LL m){return n<m||n<0||m<0?0:fac[n]*inv[n-m]%mod*inv[m]%mod;}
LL p(LL a,LL n,LL ans=1){
    while(n>0) n&1?ans=ans*a%mod:0,a=a*a%mod,n>>=1;
    return ans;
}
void pre(){
    fac[0]=inv[0]=1;
    for(int i=1;i<=5e4;i++) fac[i]=fac[i-1]*i%mod;
    inv[50000]=p(fac[50000],mod-2);
    for(int i=5e4-1;i>=1;i--) inv[i]=inv[i+1]*(i+1)%mod;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int test,t;scanf("%d%d",&test,&t),pre();
    while(t--){
        scanf("%d%d",&n,&m),ans=sum=s1=s2=0;
        for(int i=1;i<=n;i++) scanf("%d",a+i),b[i]=c[i-1<<1|1]=node{a[i]*2,i},d[i]=c[i<<1]=node{a[i],i};
        sort(b+1,b+1+n),sort(d+1,d+1+n),sort(c+1,c+1+n*2);
        for(int x,y,z,s1,s2,i=1;i<=n;i++){
            x=upper_bound(b+1,b+1+n,node{a[i],0})-b-1;
            if(node{a[i]*2,i}==b[x]) x--;
            y=lower_bound(c+1,c+1+n*2,b[x])-c-1,z=upper_bound(d+1,d+1+n,node{a[b[x].second]*2,0})-d-1;
            if(a[b[x].second]+a[b[x+1].second]>=a[i]) continue;
            if(node{a[i]*2,i}<=c[y]) y--;y--;
            // if(node{a[i],i}<=d[z]) z--;z--;
            s1=z,s2=y-z,s=0;
            if(x<=0||s1*2+s2<m-2) continue;
            for(int j=0;j<=s1;j++) s=(s+C(s1+s2-j,m-2-2*j))%mod;
            ans=(ans+s*p(2,n-(s1+s2+2))%mod)%mod;
        }
        printf("%lld\n",(p(2,n)-ans+mod)%mod);
        for(int i=0;i<=n+1;i++) b[i]=d[i]=emp,a[i]=0;
        for(int i=0;i<=n*2+1;i++) c[i]=emp;
    }
    return 0;
}