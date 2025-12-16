#include<bits/stdc++.h>
#define ll long long
#define mxn 5003
#define md 998244353
#define pb push_back
#define mkp make_pair
#define rep(i,a,b) for(int i=(a);i<=(b);++i)
#define rept(i,a,b) for(int i=(a);i<(b);++i)
#define drep(i,a,b) for(int i=(a);i>=(b);--i)
using namespace std;
inline int read(){
    int x=0;bool fl=0;char c=getchar();
    while(!isdigit(c)){if(c=='-')fl=1;c=getchar();}
    while(isdigit(c))x=(x<<3)+(x<<1)+(c^48),c=getchar();
    return fl?-x:x;
}
inline ll power(ll x,int y){
    ll s=1;
    for(;y;y>>=1){
        if(y&1)s=s*x%md;
        x=x*x%md;
    }
    return s;
}
int tp,T,n,m,t,t1,a[mxn],p1[mxn],p2[mxn],f[mxn],f1[mxn],c3[mxn];
ll ans,p[mxn],fac[mxn],ifac[mxn],s[mxn],c1[mxn],c2[mxn];
array<int,3>d[mxn<<1];
inline void init(int n){
    fac[0]=1;
    rep(i,1,n)fac[i]=fac[i-1]*i%md;
    ifac[n]=power(fac[n],md-2);
    drep(i,n,1)ifac[i-1]=ifac[i]*i%md;
    p[0]=1;
    rep(i,1,n)p[i]=p[i-1]*2%md;
}
inline ll C(int n,int m){
    if(n<m||m<0)return 0;
    return fac[n]*ifac[m]%md*ifac[n-m]%md;
}
void solve(){
    n=read(),m=read();
    rep(i,1,n)a[i]=read();
    // if(m==1){
    //     cout<<p[n]<<'\n';
    //     return;
    // }
    // if(m>=n*2){
    //     cout<<p[n]<<'\n';
    //     return;
    // }
    t=0;
    rep(i,1,n)d[++t]={a[i],2,i},d[++t]={a[i]*2,1,i};
    sort(d+1,d+t+1);
    t1=0;
    rep(i,1,t){
        if(d[i][1]==1)p1[d[i][2]]=i,f[++t1]=d[i][2],f1[t1]=i;
        else p2[d[i][2]]=i;
    }
    // rep(i,1,t){
    //     rept(j,0,3)cout<<d[i][j]<<" ";
    //     cout<<'\n';
    // }
    ans=p[n];
    rep(i,1,t)if(d[i][1]==2){
        int id=d[i][2],r=0;
        s[0]=1;
        rep(j,1,t1){
            if(f1[j]<i)r=j,s[j]=(s[j-1]+p[j-1])%md;
            else break;
        }
        // cout<<id<<":"<<r<<" "<<t1<<'\n';
        if(r==t1)continue;
        c1[t1+1]=c2[r]=c3[t1+1]=0;
        drep(j,t1,r+1){
            if(f[j]==id){
                c1[j]=c1[j+1];
                c3[j]=c3[j+1];
                continue;
            }
            c3[j]=c3[j+1]+1;
            c1[j]=c1[j+1]+(p2[f[j]]>i?1:0);
        }
        rep(j,r+1,t1){
            if(f[j]==id){
                c2[j]=c2[j-1];
                continue;
            }
            c2[j]=c2[j-1]+(p2[f[j]]>i?2:0);
        }
        rep(j,r+1,t1){
            if(f[j]==id)continue;
            while(r&&a[f[r]]+a[f[j]]>=a[id])r--;
            if(a[f[r]]+a[f[j]]>=a[id])break;
            if(c2[j-1]+1+c1[j+1]>=m)continue;
            // cout<<id<<":"<<j<<" "<<r<<" "<<t1-j<<" "<<m-1-c2[j-1]-1-c1[j+1]<<"|"<<a[id]<<" "<<a[f[r]]+a[f[j]]<<'\n';
            ans=(ans-s[r]*C(c3[j+1],m-1-c2[j-1]-1-c1[j+1]))%md;
        }
    }
    cout<<(ans+md)%md<<'\n';
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    init(5000);
    tp=read(),T=read();
    while(T--)solve();
    return 0;
}