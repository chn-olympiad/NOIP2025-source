#include<bits/stdc++.h>
#define ll long long
using namespace std;
inline int read() {
    int x=0,f=1;
    char ch=getchar();
    while(ch<'0' || ch>'9') {
        if(ch=='-') f*=-1;
        ch=getchar();
    }
    while(ch<='9' && ch>='0') {
        x=x*10+ch-'0';
        ch=getchar();
    }
    return x*f;
}
inline ll readm() {
    ll x=0,f=1;
    char ch=getchar();
    while(ch<'0' || ch>'9') {
        if(ch=='-') f*=-1;
        ch=getchar();
    }
    while(ch<='9' && ch>='0') {
        x=x*10+ch-'0';
        ch=getchar();
    }
    return x*f;
}
int x[100005],y[100005],vis[100005],n;
ll C[100005];
ll m,minn;
struct node {
    int p,w;
} a[100005],b[100004];
inline bool cmp(node n1,node n2) {
    if(n1.w!=n2.w) return n1.w<n2.w;
    return n1.p<n2.p;
}
inline ll cal(int x) {
    if(C[x]) return C[x];
    ll mm=m,res=0;
    for(int i=1;i<=n;++i) vis[i]=0;
    for(int i=1;i<=x;++i) {
        int ww=a[i].w,ii=a[i].p;
        if(mm<ww) break;
        mm-=ww;
        res+=1;
        vis[ii]=1;
    }
    ll tmp=mm/minn;
    tmp*=2;
    res+=tmp;
    mm%=minn;
    for(int i=1;i<=n;++i) {
        int ww=b[i].w,ii=b[i].p;
        if(mm<ww) break;
        if(!vis[ii]) continue;
        mm-=ww;
        res++;
    }
    C[x]=res;
    //cout<<x<<" "<<res<<endl;
    return res;
}
int main() {
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    n=read(),m=readm();
    minn=m;
    int l=1,r=n,id=0,sm=n>>1;
    for(int i=1;i<=n;++i) {
        x[i]=read(),y[i]=read();
        ll kaka=x[i]+y[i];
        if(kaka<minn) {
            id=i;
            minn=kaka;
        }
        a[i].p=i,b[i].p=i,a[i].w=x[i],b[i].w=y[i];
    }
    sort(a+1,a+1+n,cmp);
    sort(b+1,b+1+n,cmp);
    for(int i=1;i<=n;++i) {
        if(a[i].p==id) {
            r=i;
            break;
        }
    }
    //cout<<r<<endl;
    sm=(l+r)>>1;
    ll ans=0ll;
    for(int i=max(1,r-60000);i<=r;++i) {
        ans=max(ans,cal(i));
        //cout<<i<<" "<<cal(i)<<endl;
    }
    //for(int i=1;i<=n;++i) cout<<cal(i)<<endl;
    //cout<<cal(9)<<endl;
    cout<<ans<<endl;
    return 0;
}