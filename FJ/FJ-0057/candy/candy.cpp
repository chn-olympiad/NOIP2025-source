#include<bits/stdc++.h>
#define reg register
#define int long long
inline int read(){
    reg int x=0,k=1; reg char ch=getchar();
    while (ch<'0'||ch>'9') (ch=='-')&&(k=-1),ch=getchar();
    while (ch>='0'&&ch<='9') x=x*10+ch-'0',ch=getchar();
    return x*k;
}
inline bool cmin(reg int &x,reg int y){return x>y?x=y,1:0;}
const int N=1e5+10,INF=4e18;
int n,m,a[N],b[N],mn=1e18;
inline bool check(reg int x){
    reg int res=INF,pre=0;
    for (reg int i=0;i<=n;i++){
        if ((x-i)&1){pre+=a[i+1];continue;}
        if (pre>m){pre+=a[i+1];continue;}
        if ((x-i)/2>m/mn){pre+=a[i+1];continue;}
        cmin(res,(x-i)/2*mn+pre);
        // if (x==5) std::cerr<<"<< "<<i<<" "<<res<<"\n";
        pre+=a[i+1];
    }
    // std::cerr<<"<< "<<x<<" "<<res<<"\n";
    return res<=m;
}
signed main(){
    freopen("candy.in","r",stdin),freopen("candy.out","w",stdout);
    n=read(),m=read();
    for (reg int i=1;i<=n;i++) a[i]=read(),b[i]=read(),cmin(mn,a[i]+b[i]);
    std::sort(a+1,a+n+1);
    reg int l=0,r=m,ans=-1;
    while (l<=r){
        reg int mid=l+r>>1;
        if (check(mid)) ans=mid,l=mid+1;
        else r=mid-1;
    }
    assert(ans!=-1);
    printf("%lld\n",ans);
    return 0;
}