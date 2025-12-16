#include<bits/stdc++.h>
#define ll long long
#define mxn 50003
#define md 1000000007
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
int n,q,t,L,R,d[mxn],s[mxn];
ll a[mxn],ans[mxn],f[mxn],s1[20][20][mxn];
void solve(int l,int r){
    L=1,R=0;
    rep(i,l,n){
        while(L<=R&&a[i-l]<=a[d[R]])R--;
        d[++R]=i-l;
        while(L<=R&&d[L]<i-r)L++;
        f[i]=a[i]-a[d[L]];
    }
    L=1,R=0;
    drep(i,n,1){
        if(i>=l){
            while(L<=R&&f[i]>=f[d[R]])R--;
            d[++R]=i;
        }
        while(L<=R&&d[L]>i+l-1)L++;
        // rep(j,i,min(i+l-1,n))ans[i]=max(ans[i],a[j]-a[j-l]);
        ans[i]=max(ans[i],f[d[L]]);
    }
    L=1,R=0;
    drep(i,n-l,0){
        while(L<=R&&a[i+l]>=a[d[R]])R--;
        d[++R]=i+l;
        while(L<=R&&d[L]>i+r)L++;
        f[i]=a[d[L]]-a[i];
    }
    L=1,R=0;
    rep(i,1,n){
        if(i-1<=n-l){
          while(L<=R&&f[i-1]>=f[d[R]])R--;
            d[++R]=i-1;
        }
        while(L<=R&&d[L]<i-l)L++;
        // rep(j,max(i-l,0),i-1)ans[i]=max(ans[i],a[j+l]-a[j]);
        ans[i]=max(ans[i],f[d[L]]);
    }
}
void work(int l,int r){
    if(l>r)return;
    while(l<=r){
        solve(l,r);
        l=l*2-1;
    }
}
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    n=read();
    rep(i,1,n)a[i]=a[i-1]+read();
    s[t=1]=2;
    while(s[t]*2-1<=n){
        s[t+1]=s[t]*2-1;
        t++;
    }
    rep(i,1,t){
        rep(j,1,n)ans[j]=-1e18;
        drep(j,i,1){
            solve(s[j],s[i]);
            rep(k,1,n)s1[j][i][k]=ans[k];
        }
    }
    q=read();
    int l,r;
    while(q--){
        l=read(),r=read();
        if(l==1){
            rep(i,1,n)ans[i]=a[i]-a[i-1];
            l++;
        }else rep(i,1,n)ans[i]=-1e18;
        int p1=t+1,p2=0;
        rep(i,1,t)if(s[i]>=l){
            p1=i;
            break;
        }
        drep(i,t,1)if(s[i]<=r){
            p2=i;
            break;
        }
        if(p1<p2){
            rep(i,1,n)ans[i]=max(ans[i],s1[p1][p2][i]);
            work(l,s[p1]-1);
            work(s[p2]+1,r);
        }else work(l,r);
        unsigned ll s=0;
        // rep(i,1,n)cout<<i<<":"<<ans[i]<<'\n';
        rep(i,1,n)s^=(unsigned ll)i*ans[i];
        cout<<s<<'\n';
    }
    return 0;
}