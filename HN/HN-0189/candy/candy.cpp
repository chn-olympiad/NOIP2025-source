#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll n,m,ans;
bool f[100005];
struct node{
    ll x,y;
    bool f=0;
}a[100005];
bool cmp1(node l,node r)
{
    if(l.x+l.y==r.x+r.y)
        return l.x<r.x;
    return l.x+l.y<r.x+r.y;
}
bool cmp2(node l,node r)
{
    return l.x<r.x;
}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++)
        cin>>a[i].x>>a[i].y;
    sort(a+1,a+n+1,cmp1);
    ll s=a[1].x+a[1].y;
    sort(a+2,a+n+1,cmp2);
    for(int i=2;i<=n;i++)
    {
        if(a[i].x+a[1].x<=s)
        {
            m-=a[i].x;
            ans+=1;
            a[i].f=1;
        }
        else
            break;
    }
    ans+=m/s*2;
    m-=m/s*s;
    if(m==0)
        cout<<ans;
    else
    {
        sort(a+1,a+n+1,cmp2);
        for(int i=1;i<=n;i++)
        {
            if(a[i].f)
                continue;
            if(m>=a[i].x)
            {
                m-=a[i].x;
                ans++;
            }
            if(m==0)
                break;
        }
        cout<<ans;
    }
    return 0;
}
/*
我要验样例（翻看样例......）
怎么只有样例7有问题
oh no
难道我唯一的一次A题机会要没了吗......
再燃尽最后一次吧
啊啊啊啊啊
改题......
oh yeah 样例7对了
等等
为什么其他样例错了呀！！！！！！
最后16分钟......
我已无能为力
最后1分钟
明明就差一点就切掉这题了，可恶呀
*/