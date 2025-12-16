#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+1e1;
int x[N],y[N],n,m,t;
inline void read(int &x)
{
 char c=getchar();  x=0;
 while(c<'0'||c>'9')    c=getchar();
 while(c>='0'&&c<='9')
    x=(x<<3)+(x<<1)+c-48,c=getchar();
}
signed main()
{
 freopen("candy.in","r",stdin);
 freopen("candy.out","w",stdout);
 read(n),read(m);
 for(int i=1;i<=n;i++)
    read(x[i]),read(y[i]),y[i]+=x[i];
 int ans=0,L=1,last=0;
 sort(x+1,x+n+1);
 sort(y+1,y+n+1);
 while(true)
 {
    if((m<=x[L]||L>n)&&m<=y[1])
    {
        if(m+x[L-1]>=y[1])  ans++;
        break;
    }
    if((x[L]*2<=y[1]||m<=y[1])&&L<=n)
        m-=x[L],L++,ans++;
    else
        ans+=(m/y[1])+m/y[1],m%=y[1];
 }
 printf("%lld\n",ans);
 return 0;
}
