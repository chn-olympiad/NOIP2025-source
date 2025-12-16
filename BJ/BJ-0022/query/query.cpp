#include <bits/stdc++.h>
#define il inline
#define pii pair<int,int>
#define fi first
#define se second
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
il int read(){
    int x=0,c=getchar();
    while(!isdigit(c)) c=getchar();
    while(isdigit(c)) x=x*10+c-48,c=getchar();
    return x;
}
il void cmax(ll &x,ll y){x=x>y?x:y;}
const int N=5e4+5;const ll inf=1e18;
int n,Q,a[N],nxt[N],st[N],top,l[N],sl[N],r[N],sr[N],lg[N];ll s[N],mi[N][20];pii b[N];
il ll getmi(int l,int r){
    int k=lg[r-l+1];
    return min(mi[l][k],mi[r-(1<<k)+1][k]);
}
ll f[N];
int q[N],hh,tt;
il void CHECK(int len){
    hh=1,tt=0;
    for(int i=1;i<=n;++i){
        while(hh<=tt &&q[hh]<=i-len) ++hh;
        if(i+len-1<=n){
            ll w=s[i+len-1]-s[i-1];
            while(hh<=tt && s[q[tt]+len-1]-s[q[tt]-1]<=w) --tt;
            q[++tt]=i;
        }
        cmax(f[i],s[q[hh]+len-1]-s[q[hh]-1]);
    }
}
int x,y,z,u,v,w,A,B;
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    scanf("%d",&n);for(int i=2;i<=n+1;++i) lg[i]=lg[i>>1]+1;
    for(int i=1;i<=n;++i) scanf("%d",&a[i]),s[i]=s[i-1]+1ll*a[i];
    for(int i=0;i<=n;++i) mi[i][0]=s[i];
    for(int j=1;(1<<j)<=n+1;++j)
        for(int i=0;i+(1<<j)-1<=n;++i){
            mi[i][j]=min(mi[i][j-1],mi[i+(1<<(j-1))][j-1]);
        }
    scanf("%d",&Q);
    for(int i=1;i<=Q;++i) x=read(),y=read(),b[i]={x,y};
    for(int tt=1;tt<=Q;++tt){
        A=b[tt].fi,B=b[tt].se;ull ans=0;
        if(B-A+1<=50){
            for(int i=1;i<=n;++i) f[i]=-inf;
            for(int i=A;i<=B;++i) CHECK(i);
            for(int i=1;i<=n;++i) ans^=1ull*i*f[i];
            printf("%llu\n",ans);continue;
        }
        for(int i=1;i<=n;++i){
            ll cur=-inf;int u=min(n,i+B-1);
            for(int j=max(i,A);j<=u;++j){
                x=max(1,j+1-B),y=min(i,j+1-A);
                //if(x<=y)
                    cmax(cur,s[j]-getmi(x-1,y-1));
            }
            ans^=1ull*i*cur;
        }

        printf("%llu\n",ans);
    }
    return 0;
}
