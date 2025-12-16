#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+5;
ll n,m,ans;
struct node
{
    ll x,y,d;
}c[N];
bool cmp(node a,node b)
{
    return a.d<b.d;
}
bool Cmp(node a,node b)
{
    return a.x<b.x;
}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>c[i].x>>c[i].y;
        c[i].d=c[i].x+c[i].y;
    }
    sort(c+1,c+n+1,cmp);
    ll q=c[1].d;
    ans+=m/c[1].d;
    m%=c[1].d;
    ans*=2;
    ll res=0;
    res=max(res,ans);
    sort(c+1,c+n+1,Cmp);
    ll qzh=0;
    for(int i=1;i<=n;i++)
    {
        qzh+=c[i].x;
        if(qzh<=m)res=max(res,ans+i);
        else
        {
            ll kkk=(qzh-m)/q;
            if(kkk*q!=qzh-m)kkk++;
            m+=kkk*q;
            ans-=kkk*2;
            if(ans<0)break;
            res=max(res,ans+i);
        }
    }
    cout<<res;
    return 0;
}
