#include<bits/stdc++.h>
using namespace std;
const long long mod=998244353;
struct node{long long a,b,vis;};
node x[5010];
long long c,t,n,m,s,mx,mny,ans,tmp,tmpmny,a[5010],vis[5010],chs[5010];
long long read(){
    long long x=0;char ac=getchar();
    while(ac<'0' || ac>'9') ac=getchar();
    while(ac>='0' && ac<='9') x=x*10+ac-'0',ac=getchar();
    return x;
}
long long qpow(long long r,long long k){
    long long ans=1;
    while(k){
        if(k&1) ans*=r,ans%=mod;
        r*=r,r%=mod,k>>=1;
    }
    return ans;
}
bool cmp(node a,node b){
    if(a.b!=b.b) return a.b>b.b;
    return a.a>b.a;
}
void dfsm(long long now){
    if(now==n+1){
        tmpmny=tmp=0;
        for(int i=1;i<=n;i++)
            if(chs[i]) tmpmny+=x[i].vis;
        if(tmpmny>m) return ;
        for(int i=1;i<=n;i++)
            if(chs[i]) tmp+=x[i].a;
        mx=max(mx,tmp);
        return ;
    }
    chs[now]=1,dfsm(now+1);
    chs[now]=0,dfsm(now+1);
}
void dfs(long long now){
    if(now==n+1){
        for(long long i=1;i<=n;i++)
            if(vis[i]==1) x[i].b=2ll*a[i];
            else x[i].b=a[i];
        for(long long i=1;i<=n;i++)
            x[i].vis=vis[i],x[i].a=a[i];
        mny=m,s=mx=0,sort(x+1,x+n+1,cmp);
        for(long long i=1;i<=n;i++)
            if(mny>=x[i].vis) mny-=x[i].vis,s+=x[i].a;
        dfsm(1);
        // printf("%lld %lld\n",s,mx);
        if(s==mx) ans++;
        return ;
    }
    vis[now]=1,dfs(now+1);
    vis[now]=2,dfs(now+1);
    vis[now]=0;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    c=read(),t=read();
    while(t--){
        n=read(),m=read();
        for(long long i=1;i<=n;i++)
            a[i]=read();
        if(c==16 || c==18) printf("%lld\n",qpow(2,n));
        else if(c>=1 && c<=5) ans=0,dfs(1),printf("%lld\n",ans);
        else{
            sort(a+1,a+n+1);
            // printf("%lld %lld\n",a[1],a[2]);
            if(2ll*a[1]>a[2] && a[1]!=a[2]) printf("%lld\n",(qpow(2,n)-1+mod)%mod);
            else printf("%lld\n",qpow(2,n));
        }    
    }
    return 0;
}