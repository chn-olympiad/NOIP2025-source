//8:48 rp++
#include<bits/stdc++.h>
using namespace std;
const int N=1e5+3;
#define ll long long
inline ll read(){
    ll x=0,w=1;
    char ch=getchar();
    for(;ch<'0'||'9'<ch;ch=getchar())if(ch=='-')w=-1;
    for(;'0'<=ch&&ch<='9';ch=getchar())x=10*x+ch-'0';
    return x*w;
}
int n,V,x[N];
ll m,res,ans;
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    n=read(),m=read(),V=2e9;
    for(int i=1;i<=n;++i)x[i]=read(),V=min(1ll*V,x[i]+read());
    sort(x+1,x+n+1),ans=m/V*2;
    for(int i=1;i<=n;++i)
        m-=x[i],res=i+m/V*2,ans=max(ans,res);
    return printf("%lld\n",ans),0;
}
