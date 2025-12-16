#include<bits/stdc++.h>
using namespace std;
#define int long long
#define pii pair<int,int>
inline int read()
{
    int x=0,f=1;
    char c=getchar();
    while(c<'0'||c>'9')
    {
        if(c=='-')
            f=-1;
        c=getchar();
    }
    while(c>='0'&&c<='9')
        x=(x<<3)+(x<<1)+(c^48),c=getchar();
    return x*f;
}
void write(int x)
{
    if(x<0)
        putchar('-'),x=-x;
    if(x>9)
        write(x/10);
    putchar('0'+x%10);
}
const int N=1e5+5;
int n,a[N],m,t=2e9+5,s=0,ans;
signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    n=read();m=read();
    for(int i=1,x;i<=n;i++)
    {
        a[i]=read(),x=read();
        t=min(t,a[i]+x);
    }
    ans=m/t*2;
    sort(a+1,a+n+1);
    for(int i=1;i<=n;i++)
    {
        s+=a[i];
        if(s>m)
            break;
        ans=max(ans,i+(m-s)/t*2);
    }
    write(ans);
    return 0;
}
