#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e3+10,mod=998244353;
int n,m,a[N],w[N],ans,dp[N],li[N];
inline int in(){
    int f=1,k=0;
    char c=getchar();
    while(c<'0'||c>'9')
    {
        if(c=='-') f=-1;
        c=getchar();
    }
    while(c>='0'&&c<='9') k=(k<<3)+(k<<1)+c-'0',c=getchar();
    return f*k;
}
inline int qpow(int a,int b){
    int res=1;
    for(;b;b>>=1,a=a*a%mod) if(b&1) res=res*a%mod;
    return res;
}
void work(){
    for(int i=1;i<=n;i++) li[i]=i;
    sort(li+1,li+n+1,[](int a1,int b1){return a[a1]/w[a1]==a[b1]/w[b1]?(a[a1]==a[b1]?a1>b1:a[a1]>a[b1]):a[a1]/w[a1]>a[b1]/w[b1];});
    int ans1=0,now=0;
    for(int i=1;i<=n;i++)
    {
        if(now+w[li[i]]<=m)
        {
            now+=w[li[i]];
            ans1+=a[li[i]];
        }
    }
    for(int i=1;i<=m;i++) dp[i]=0;
    for(int i=1;i<=n;i++)
    {
        for(int j=m;j>=w[i];j--)
        {
            dp[j]=max(dp[j],dp[j-w[i]]+a[i]);
        }
    }
    if(dp[m]==ans1) ans++;
}
void dfs(int pos){
    if(pos>n)
    {
        work();
        return;
    }
    w[pos]=1;
    dfs(pos+1);
    w[pos]=2;
    dfs(pos+1);
}
void slove1(){
    for(int i=1;i<=n;i++) a[i]=in()*2;
    dfs(1);
    printf("%lld\n",ans);
}
void slove2(){
    for(int i=1;i<=n;i++) a[i]=in();
    sort(a+1,a+n+1,[](int a,int b){return a>b;});
    if(a[1]/2>=a[2]) printf("%lld\n",qpow(2,n));
    else
    {
        for(int i=1;i<=n;i++)
        {
            if(a[i]<=a[1]/2&&i!=1)
            {
                for(int j=i+1;j<=n;j++)
                {
                    int res=qpow(2,n-j);
                    if(a[i]+a[j]<=a[1]) ans=(ans+res)%mod;
                }
                ans++;
            }
            else
            {
                for(int j=i+1;j<=n;j++)
                {
                    int res=qpow(2,n-j);
                    if(a[i]+a[j]<a[1]) continue;
                    ans=(ans+res)%mod;
                }
                if(i==1) ans++;
            }
        }
        printf("%lld\n",ans+1);
    }
}
void slove(){
    n=in(),m=in();
    ans=0;
    if(n<=10) slove1();
    else slove2();
}
signed main(){
    // freopen("1.in","r",stdin);freopen("1.out","w",stdout);
    freopen("sale.in","r",stdin);freopen("sale.out","w",stdout);
    int c=in(),T=in();
    while(T--)
    slove();
    return 0;
}
