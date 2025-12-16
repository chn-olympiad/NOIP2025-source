#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5,INF=2e18+1;
int n,m,mi,pos,cnt,a[N],b[N],c[N],sum,ans;
int read(){
    int k=0;
    char ch=getchar();
    while(ch<'0'||ch>'9')
        ch=getchar();
    while(ch>='0'&&ch<='9')
        k=k*10+ch-'0',ch=getchar();
    return k;
}
int query(){
    int t=m/mi;
    if(m-mi*t-a[pos]>=0)
        return 2*t+1;
    else
        return 2*t;
}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    n=read(),m=read();
    mi=INF;
    for(int i=1;i<=n;i++){
        a[i]=read(),b[i]=read();
        if(a[i]+b[i]<mi)
            pos=i,mi=a[i]+b[i];
    }
    for(int i=1;i<=n;i++)
        if(i!=pos)
            c[++cnt]=a[i];
    sort(c+1,c+1+cnt);
    ans=query();
    for(int i=1;i<=cnt;i++){
        if(m>=c[i])
            m=m-c[i],sum++;
        ans=max(ans,sum+query());
    }
    printf("%lld",ans);
    return 0;
}