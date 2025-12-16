#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define N 100005
ll n,m,vv,s[N],ans,w2[N],lef[N];
struct node
{
    ll w,id;
};
node v[N],ww[N];
inline ll read()
{
    ll x=0;char ch;
    ch=getchar();
    while(ch>'9'||ch<'0') ch=getchar();
    while(ch>='0'&&ch<='9')
    {
        x=(x<<1)+(x<<3)+(ch^48);
        ch=getchar();
    }
    return x;
}
bool cmp(node p,node q)
{
    return p.w<q.w;
}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    n=read();
    m=read();
    for(ll i=1;i<=n;i++)
    {
        v[i].w=read();
        v[i].id=i;
        w2[i]=read();
        ww[i].id=i;
        ww[i].w=w2[i]+v[i].w;
    }
    sort(v+1,v+1+n,cmp);
    sort(ww+1,ww+1+n,cmp);
    for(ll i=1;i<=n;i++)
    {
        s[i]=s[i-1]+v[i].w;
    }
    for(ll i=1;i<=n;i++)
    {
        if(m<s[i])
        {
            ans=i-1;
            break;
        }
    }
    //for(int i=1;i<=n;i++)
    //{
    //    printf("s[%d]=%d\n",i,s[i]);
    //}
    //cout<<"ww[1].w="<<ww[1].w<<endl;
    ll tim=m/ww[1].w;
    for(ll j=1;j<=tim;j++)
    {
        ll mon=m-j*ww[1].w;
        for(ll i=1;i<=n;i++)
        {
            if(mon<s[i])
            {
                mon-=s[i-1];
                //cout<<"j="<<j<<endl;
                //cout<<"ans="<<i-1+j*2<<endl;
                ans=max(ans,i-1+j*2);
                break;
            }
        }
    }
    cout<<ans;
    return 0;
}

