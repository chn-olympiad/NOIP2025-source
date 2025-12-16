#include<bits/stdc++.h>
const int mod=998244353;
const int N=105;
#define int long long
using namespace std;
int c,T,n,m;
struct node
{
    int a,b;
    double c;
}p[N],pp[N];
int id[N];
int ans,ansf;
int qpow(int x,int y)
{
    int ans=1,mi=x;
    while(y)
    {
        if(y&1)
        ans*mi%mod;
        mi=mi*mi%mod;
        y>>=1;
    }
    return ans;
}
void dfs2(int x,int mm,int sum)
{
    if(x==n+1)
    {
        ans=max(ans,sum);
        return;
    }
    dfs2(x+1,mm,sum);
    if(mm>=pp[x].b)
    dfs2(x+1,mm-pp[x].b,sum+pp[x].a);
}
int check(int xx)
{
    ans=0;
    dfs2(1,m,0);
    return ans;
}
void dfs(int x)
{
    if(x==n+1)
    {
        int sum=0,mm=m;
        for(int i=1;i<=n;i++)
        p[i].c=1.0*p[i].a/p[i].b;
        for(int i=1;i<=n;i++)
        pp[i]=p[i];
        sort(pp+1,pp+n+1,[](node x,node y){return x.c>y.c;});
        for(int i=1;i<=n;i++)
        {
            if(mm>=pp[i].b)
            mm-=pp[i].b,sum+=pp[i].a;
        }
        if(sum==check(sum))
        ansf++;
        return;
    }
    p[x].b=1;
    dfs(x+1);
    p[x].b=2;
    dfs(x+1);
}
signed main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>c>>T;
    if(c==18)
    {
        cout<<qpow(2,n);
        return 0;
    }
    while(T--)
    {
        ansf=0;
        cin>>n>>m;
        for(int i=1;i<=n;i++)
        cin>>p[i].a;
        sort(p+1,p+n+1,[](node x,node y){return x.a>y.a;});
        dfs(1);
        cout<<ansf<<'\n';
    }
    
}
/*
结束了。
当我在12：00发现写了三个小时的结论是假的的时候，一切都结束了。
本来也没有盼望过奇迹发生，毕竟无论如何自己都已决定退役。
现在更不用抉择了啊。

四年，我从初一到高二，从小朋友变成了退役选手。
太多的风雨，太多的艰难，我依然走到了现在。
哪怕因此压力剧增，患上重度抑郁，我也始终热爱着它——或者至少热爱过它。

好在退役前还给这个世界做了点贡献，写了一些东西造福后人，可那已经不重要了啊。
两年前的 CSP-S ，我写下了 "I will be back"，如今终于要结束了呢，再无回来的可能了。
永远发挥不出自己的水平，永远做不到任何事情，也许这本来就是我的宿命了。

The sun is shining.
I will never be back.

再见OI，如果有机会，下辈子记得早点遇见我。
再见，大家。
再见。

AFO on 2025.11.29

By S_Keep_Kiding.

*/