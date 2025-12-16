#include <bits/stdc++.h>
using namespace std;
int c,t,n,m,ans,a[5005];
const int mod=998244353;
struct node{
    double x;
    int bh;
}b[5005];
bitset<5005>vis;
long long read(){
    int f=1;
    long long x=0;
    char ch=getchar_unlocked();
    while(ch>'9'||ch<'0'){
        if(ch=='-')f=-1;
        ch=getchar_unlocked();
    }
    while(ch<='9'&&ch>='0')x=x*10+ch-'0',ch=getchar_unlocked();
    return x*f;
}
bool cmp(node x,node y){
    return x.x<y.x;
}
bool cmp1(node x,node y){
    return a[x.bh]>a[y.bh];
}
void dps(int u){
    vis[u]=1;
    if(u==n){
        for(int i=1;i<=n;i++)
            b[i].x=a[i]/(vis[i]+1),b[i].bh=i;
        int ans1=0,ans2=0,now=m;
        sort(b+1,b+n+1,cmp);
        for(int i=1;i<=n;i++)
            if(now>=vis[b[i].bh]+1)now-=(vis[b[i].bh]+1),ans1+=a[b[i].bh];
            else break;
        sort(b+1,b+n+1,cmp1);
        now=m;
        for(int i=1;i<=n;i++)
            if(now>=vis[b[i].bh]+1)now-=(vis[b[i].bh]+1),ans2+=a[b[i].bh];
            else break;
        if(ans1==ans2)ans++,ans%=mod;
    }else
        for(int i=u+1;i<=n;i++)dps(i);
    vis[u]=0;
}
long long qpow(int x,int y){
    long long re=1;
    while(y){
        if(y&1)re=(re*x)%mod;
        x=(x*x)%mod;
        y>>=1;
    }
    return re;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    c=read(),t=read();
    while(t--){
        n=read(),m=read();
        if(n<=11){
            for(int i=1;i<=n;i++)a[i]=read();
            for(int i=1;i<=n;i++)dps(i);
        }else
            ans=qpow(2,n);
        cout<<ans;
    }
    return 0;
}
