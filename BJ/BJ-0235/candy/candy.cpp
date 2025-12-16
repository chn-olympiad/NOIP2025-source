#include<bits/stdc++.h>
using namespace std;
#define int long long 
int read(){int x=0,f=1;char c=getchar();while(c<'0'||c>'9'){if(c=='-')f=-1;c=getchar();}while(c>='0'&&c<='9')x=(x<<1)+(x<<3)+(c^48),c=getchar();return x*f;}
const int MAXN=100010,inf=1e18;
int n,m,a[MAXN],mn,ans;
void slv(){mn=inf;
    n=read(),m=read();
    for(int i=1;i<=n;i++)a[i]=read(),mn=min(mn,a[i]+read());
    sort(a+1,a+n+1);
    for(int i=1;i<=n;i++)a[i]+=a[i-1];
    for(int i=0;i<=n;i++)if(m>=a[i])ans=max(ans,i+(m-a[i])/mn*2);
    printf("%lld",ans);
}
signed main(){
    freopen("candy.in","r",stdin);freopen("candy.out","w",stdout);
    slv();
    return 0;
}



