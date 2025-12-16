#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e3+3,mod=998244353;
int n,m,a[N],p2[N]={1},ans,v2;
bool fb[N],vis[N];
void ds(int th,int v,int nz){
    if(vis[th])return;
    if(nz<0)return;
    v2=max(v2,v);
    vis[th]=1;
    for(int i=1;i<=n;i++)ds(i,v+a[i],nz-2+fb[i]);
    vis[th]=0;
}void check(){
    int z=m,v1=0;v2=0;
    pair<int,int>c[N];
    for(int i=1;i<=n;i++){
        c[i].first=(fb[i]+1)*a[i];
        c[i].second=i;
    }sort(c+1,c+1+n);
    for(int i=n;i>=1&&z;i--){
        int x=c[i].second;
        if(2-fb[i]<=z)z-=2-fb[x],v1+=a[x];
    }ds(0,0,m);
    if(v1==v2)ans++;
}void dfs(int dep){
    if(dep==n){
        check();
        return;
    }dfs(dep+1);
    fb[dep+1]=1;
    dfs(dep+1);
    fb[dep+1]=0;
}signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    for(int i=1;i<N;i++)p2[i]=p2[i-1]*2%mod;
    int T;cin>>T>>T;
    while(T--){
        scanf("%lld%lld",&n,&m),ans=0;
        for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
        sort(a+1,a+1+n);
        if(m==2){
            int s,e=n;
            for(int i=1;i<n;i++)
                if(a[i]>a[n]/2){s=i;break;}
            while(a[e]==a[e-1])e--;
            for(int j=s;j<e;j++){
                ans++;
                for(int i=1;i<s;i++){
                    if(a[i]+a[j]<a[n])ans=(ans+p2[i-1])%mod;
                }
            }ans=(p2[n]-ans+mod)%mod;
            printf("%lld\n",ans);
        }else if(m==2*n-1)printf("%lld\n",p2[n]);
        else if(m==2*n-2){
            if(a[1]*2>a[2]&&a[1]!=a[2])printf("%lld\n",p2[n]-1);
            else printf("%lld\n",p2[n]);
        }else if(a[1]==a[n])printf("%lld\n",p2[n]);
        else{
            dfs(0);
            printf("%lld\n",ans);
        }
    }return 0;
}



/*
2025 Dream,It's Noip!!!!!
jz Orz
zl Orz
wl Orz
xzy Orz
sfy Orz Orz
zyc Orz Orz Orz
lge Orz Orz Orz Orz
wsz Orz Orz Orz Orz Orz


中文输入法baka不用


5:11分
baka:9分
me:-10分
*/
