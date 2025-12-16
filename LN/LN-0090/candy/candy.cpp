#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1000005;
ll n,m,cnt,num[N];
struct c
{
    ll x,y,use,sum;
}r[N];
bool cmp(c p,c q)
{
    return p.x+p.y<q.x+q.y;
}
bool cmp2(c p,c q)
{
    return p.use<q.use;
}
bool f1,f2;
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(ll i=1;i<=n;i++)
    {
        cin>>r[i].x>>r[i].y;
        if(r[i].x>r[i].y)f1=1;
        if(r[i].x<r[i].y)f2=1;
    }
    for(ll i=1;i<=n;i++)
    {
        r[i].use=r[i].x;
        r[i].sum=i;
    }
    sort(r+1,r+n+1,cmp2);
    if(n==1)
    {
        while(m>0)
        {
            if(num[1]%2)m-=r[1].y;
            else m-=r[1].x;
            num[1]++;
        }
        if(m<0)num[1]--;
        cout<<num[1];
        return 0;
    }
    if(!f1 && !f2)
    {
        while(m>0)
        {
            m-=r[1].x;
            cnt++;
        }
        if(m<0)cnt--;
        cout<<cnt;
        return 0;
    }
    else if(!f2)
    {
        sort(r+1,r+n+1,cmp);
        while(m>0)
        {
            cnt++;
            if(cnt%2)m-=r[1].x;
            else m-=r[1].y;
        }
        if(m<0)cnt--;
        cout<<cnt;
        return 0;
    }
    int tmp=r[1].x+r[2].x;
    sort(r+1,r+n+1,cmp);
    if(tmp>r[1].x+r[1].y)
    {
        while(m>0)
        {
            cnt++;
            if(cnt%2)m-=r[1].x;
            else m-=r[1].y;
        }
        if(m<0)cnt--;
        cout<<cnt;
        return 0;
    }

    return 0;
}
