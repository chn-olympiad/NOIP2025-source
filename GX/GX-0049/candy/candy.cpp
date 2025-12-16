#include<algorithm>
#include<iostream>
#include<cstring>
#include<string>
#include<cstdio>
#include<cmath>
#include<queue>
#include<stack>
#include<set>
#include<map>
#define maxn 100005
using namespace std;

long long read()
{
    long long x=0,f=1;
    char c=getchar();
    while(!('0'<=c && c<='9'))
    {
        if(c=='-')
            f=-1;
        c=getchar();
    }
    while('0'<=c && c<='9')
    {
        x=x*10+c-'0';
        c=getchar();
    }
    return x*f;
}

long long n,m,ans;
int a[maxn],b[maxn];
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    n=read();m=read();
    for(int i=1;i<=n;i++)
        a[i]=read(),b[i]=read()+a[i];
    sort(a+1,a+n+1);
    sort(b+1,b+n+1);
    int i=1;
    for(i=1;i<=n;i++)
        if(a[i]*2<b[1] && m>=a[i])
          m-=a[i],++ans;
        else
          break;
    int t=m/b[1];
    ans+=t*2;
    m-=t*b[1];
    if(m>=a[i])
        ++ans;
    else
    if(i>1 && m+a[i-1]>=b[1])
      ++ans;
    printf("%lld\n",ans);
    return 0;
}
