#include<bits/stdc++.h>
using namespace std;
#define maxn 5005
#define ll long long
#define frp freopen
#define fio(in,out) frp(in,"r",stdin),frp(out,"w",stdout)
void bug(){cout<<endl;}
template<typename T,typename ... Ts>
void bug(T x,Ts ... y){cout<<x<<" ",bug(y...);}
template<typename T=int>
T read(){
    T res=0,f=1;char c;
    for(;(c=getchar())<'0'||c>'9';c=='-'?f=-f:0);
    while(c>='0'&&c<='9')res=(res<<3)+(res<<1)+c-'0',c=getchar();
    return res*f;
}
const int mod=998244353;
int n,m,a[maxn],b[maxn],p[maxn];
ll ans,C[maxn][maxn],f[maxn];
void dfs(int x)
{
    if(x>n){
        int i,j;
        for(i=1;i<=n;++i)p[i]=i;
        sort(p+1,p+n+1,[](int x,int y){return a[x]*b[y]==a[y]*b[x]?a[x]>a[y]:a[x]*b[y]>a[y]*b[x];});
        int s=0;ll ret=0;
        for(i=1;i<=n;++i){
            if(s+b[p[i]]<=m){
                s+=b[p[i]],ret+=a[p[i]];
            }
        }
        // for(i=1;i<=n;++i)printf("%d ",b[i]);puts("");
        // printf("%lld\n",ret);
        for(j=0;j<=m;++j)f[j]=0;
        for(i=1;i<=n;++i)for(j=m;j>=b[i];--j){
            f[j]=max(f[j],f[j-b[i]]+a[i]);
        }
        if(f[m]==ret){
            
            ++ans;
        }
        else{
            // for(i=1;i<=n;++i)printf("%d ",b[i]);
            // bug("!",ret,f[m]);
            // puts("");
        }
        return;
    }
    b[x]=1;
    dfs(x+1);
    b[x]=2;
    dfs(x+1);
}
ll qpow(ll a,int num=mod-2)
{
    ll ans=1;
    for(;num;a=a*a%mod,num>>=1)
        (num&1)&&(ans=ans*a%mod);
    return ans;
}
ll cal(int n,int m){
    ll ret=0;
    for(int i=m;i<=n;++i)ret=(ret+C[n][i])%mod;
    return ret;
}
int main(){
    fio("sale.in","sale.out");
    read();
    int i,j,k,t,T=read();bool fl;
    C[0][0]=1;
    for(i=1;i<=5000;++i)for(j=C[i][0]=1;j<=5000;++j)
        C[i][j]=(C[i-1][j]+C[i-1][j-1])%mod;
    while(T--)
    {
        n=read(),m=read(),ans=0;fl=1;
        for(i=1;i<=n;++i)a[i]=read();
        for(i=2;i<=n;++i)fl&=(a[i]==a[i-1]);
        if(m==1){
            printf("%lld\n",qpow(2,n));
            continue;
        }
        sort(a+1,a+n+1,[](int x,int y){return x>y;});
        if(n<=10){
            dfs(1);
            printf("%d\n",ans);
            continue;
        }
        if(fl||m==2*n-1){
            printf("%lld\n",qpow(2,n));
            continue;
        }
        for(i=2;i<=n;++i)
        {
            int k=0,tot=m-2;
            for(k=1;k<=i&&a[k]/2>=a[i];++k);--k;
            ll s=0;tot-=k;
            if(tot<0||k==i-1)continue;
            // for(j=0;j<=k&&j<=tot;++j)s=(s+C[k][j]*C[i-k-1][tot-j])%mod;
            // bug("!",i,s);
            
            // for(j=i+1;j<=n;++j)
            // ans=(ans+s*qpow(2,n-i))%mod;
            
            for(j=k+1;j<i;++j)if(a[j]!=a[i])
            {
                ll w=0;
                for(t=i+1;t<=n;++t)if(a[i]+a[t]<a[j])++w;
                int nw=tot-(j-k-1);
                for(t=0;t<i-j;++t)ans=(ans+qpow(2,w)*C[j-1][nw-t]%mod)%mod;
            }
            // bug("#",i,ans);
        }
        printf("%lld\n",(qpow(2,n)-ans+mod)%mod);
    }
    return 0;
}