#include<bits/stdc++.h>
#define ll long long
using namespace std;
int read()
{
    int k=1,c=0;char ch=getchar();
    while(ch<'0'||ch>'9'){if(ch=='-')k=-1;ch=getchar();}
    while(ch>='0'&&ch<='9')c=(c<<3)+(c<<1)+(ch^48),ch=getchar();
    return k*c;
}
ll n,m,ans;
int x[100005],y[100005];
ll pre[100005];
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    int minx=INT_MAX;
    for(int i=1;i<=n;i++)
    {
        x[i]=read(),y[i]=read();
        if(x[i]+y[i]<minx)minx=x[i]+y[i];
    }
    sort(x+1,x+1+n);
    for(int i=1;i<=n;i++)pre[i]=pre[i-1]+x[i];
    for(int i=0;i<=n;i++)
    {
        ll t=m-pre[i];
        ans=max(ans,i+t/minx*2);
    }
    cout<<ans;
    return 0;
}