#include<bits/stdc++.h>
#define int long long
#define mm 100010
using namespace std;
int read()
{
    int x=0,f=1;
    char ch=getchar();
    while(ch<'0' || ch>'9')
    {
        if(ch=='-') f=-1;
        ch=getchar();
    }
    while(ch>='0' && ch<='9')
    {
        x=(x<<3)+(x<<1)+(ch^48);
        ch=getchar();
    }
    return x*f;
}
int n,m;
int a[mm],b[mm];
signed main()
{
    freopen("candy.in","r",stdin);
    froepen("candy.out","w",stdout);
    n=read(),m=read();
    for(int i=1;i<=n;i++) a[i]=read(),b[i]=read();
    int minn=a[1]+b[1];
    for(int i=2;i<=n;i++) minn=min(minn,a[i]+b[i]);
    int ans=m/minn*2;
    sort(a+1,a+n+1);
    int num=0;
    for(int i=1;i<=n;i++)
    {
        num+=a[i];
        if(num>m) break;
        int add=i+(m-num)/minn*2;
        ans=max(ans,add);
    }
    printf("%lld\n",ans);
    return 0;
}