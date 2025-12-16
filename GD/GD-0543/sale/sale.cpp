#include<map>
#include<set>
#include<cmath>
#include<queue>
#include<cstdio>
#include<vector>
#include<cstring>
#include<iostream>
#include<algorithm>

#define LL long long
#define pLL pair<LL,LL>

using namespace std;

void FileIO(string file) {
    freopen((file+".in").c_str(),"r",stdin);
    freopen((file+".out").c_str(),"w",stdout);
}

LL read() {
    LL x=0,f=1;
    char ch=getchar();
    while(ch<'0'||ch>'9') {
        if(ch=='-') f=-1;
        ch=getchar();
    }
    while(ch>='0'&&ch<='9') {
        x=(x<<1)+(x<<3)+ch-'0';
        ch=getchar();
    }
    return x*f;
}

const LL N=5e3+5;
const LL MOD=998244353;

LL c,t;
LL n,m;
LL a[N];
LL w[N];
LL ans;
bool flagA;
priority_queue <pair<LL,pLL>,vector<pair<LL,pLL> >,less<pair<LL,pLL> > > p;

LL qpow(LL a,LL b,LL mod) {
    LL res=1;
    while(b) {
        if(b&1) (res*=a)%=mod;
        (a*=a)%=mod;
        b>>=1;
    }
    return res;
}

LL f[25];
bool pd() {
    for(int i=1;i<=m;i++) f[i]=0;
    while(!p.empty()) p.pop();
    LL rem=m;
    LL nw=0,maxn=0;
    for(int i=1;i<=n;i++) {
        p.push({a[i]*(3-w[i]),{a[i],-i}});
    }
    while(!p.empty()&&rem) {
        LL ii=-p.top().second.second;
        if(rem>=w[ii]) {
            rem-=w[ii];
            nw+=p.top().second.first;
        }
        p.pop();
    }
    for(int i=1;i<=n;i++) {
        for(int j=m;j>=w[i];j--) {
            f[j]=max(f[j],f[j-w[i]]+a[i]);
        }
    }
    // for(int i=1;i<=n;i++) {
    //     printf("%lld ",w[i]);
    // }
    // printf(": %lld %lld\n",nw,f[m]);
    return nw==f[m];
}
void dfs(LL x) {
    if(x>n) {
        ans+=pd();
        return ;
    }
    for(int i=1;i<=2;i++) {
        w[x]=i;
        dfs(x+1);
    }
}
void solve() {
    if(m==2) {
        sort(a+1,a+1+n);
        ans=qpow(2,n,MOD);
        for(int i=1;i<n;i++) {
            for(int j=i+1;j<n;j++) {
                if(a[n]<2*a[j]&&a[n]>=2*a[i]&&a[n]>a[i]+a[j]) {
                    // printf("%d %d\n",i,j);
                    (ans-=qpow(2,i-1,MOD))%=MOD;
                }
            }
        }
        for(int i=1;i<n-1;i++) {
            if(a[n-1]<2*a[n]&&a[n-1]>=2*a[i]&&a[n-1]>a[i]+a[n]) {
                (ans-=qpow(2,i-1,MOD))%=MOD;
            }
        }
        for(int i=1;i<=n;i++) {
            if(2*a[i]>a[n]&&a[i]<a[n]) ans--;
        }
        ans=(ans+MOD)%MOD;
        printf("%lld\n",ans);
        return ;
    }
    if(flagA) {
        printf("%lld\n",qpow(2,n,MOD));
        return ;
    }
    dfs(1);
    printf("%lld\n",ans);
}
void init() {
    ans=0;
}

int main() {
    FileIO("sale");
    c=read(),t=read();
    while(t--) {
        flagA=true;
        n=read(),m=read();
        for(int i=1;i<=n;i++) {
            a[i]=read();
            if(a[i]!=a[i-1]&&i!=1) {
                flagA=false;
            }
        }
        init();
        solve();
    }
    return 0;
}