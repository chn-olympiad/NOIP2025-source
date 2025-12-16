#include<bits/stdc++.h>
#define pii pair<int,int>
#define x first
#define y second
using namespace std;
typedef long long ll;
pii a[100005],b[100005];
bool f[100005];
bool cmp(pii t1,pii t2)
{
    return t1.x<t2.x;
}
bool cmp2(pii t1,pii t2)
{
    return t1.x+t1.y<t2.x+t2.y;
}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    ll n,k;
    ll m,ans=0;
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i].x>>a[i].y;
        b[i].x=a[i].x;b[i].y=a[i].y;
    }
    sort(a+1,a+n+1,cmp);
    sort(b+1,b+n+1,cmp2);
    k=b[1].x+b[1].y;
    int tp=1;
    while(tp+1<=n&&a[tp].x+a[tp+1].x<k)
    {
        ans+=2;
        m-=(a[tp].x+a[tp+1].x);
        tp+=2;
    }
    ans+=(m/k)*2;
    m=m%k;
    while(tp-1>=1&&m+a[tp-1].x>=k)
    {
        m=m+a[tp-1].x-k;
        ans++;
        tp--;
    }
    if(a[tp].x<=m)
    {
        m-=a[tp].x;
        ans++;
    }
    cout<<ans;
    return 0;
}