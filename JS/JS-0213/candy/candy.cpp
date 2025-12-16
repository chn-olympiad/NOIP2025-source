#include<bits/stdc++.h>
using namespace std;
#define ll long long
pair<ll,ll> a[100100];
bool h[100100];
priority_queue<ll,vector<ll>,greater<ll> > q;
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n;
    ll m;
    cin>>n>>m;
    ll tmp=m;
    ll mi=0x3f3f3f3f3f3f3f3f;
    int id=0;
    for (int i=1;i<=n;i++)
        cin>>a[i].first>>a[i].second;
    sort(a+1,a+n+1);
    for (int i=1;i<=n;i++)
    {
        if (a[i].first+a[i].second<mi)
        {
            mi=a[i].first+a[i].second;
            id=i;
        }
    }

    int i=1,j=n;
    ll ans1=0;
    while (i<j)
    {
        while (j>i&&a[j].first+a[i].first>=mi)
            j--;
        if (m<a[i].first+a[j].first) break;
        if (i==j) break;
        m-=a[i].first+a[j].first;
        ans1+=2;
        h[i]=1;
        h[j]=1;
        i++;
    }
    for (int i=1;i<=n;i++)
    {
        if (h[i]) q.push(a[i].second);
        else q.push(a[i].first);
    }
    ans1+=m/mi*2;
    m%=mi;
    while (!q.empty())
    {
        ll x=q.top();
        q.pop();
        if (x>m) break;
        m-=x;
        ans1++;
    }
    while (!q.empty())
        q.pop();

    m=tmp;
    ll ans=0;
    for (int i=1;i<=n;i++)
    {
        // if (i==id) continue;
        if (a[i].first*2<mi)
        {
            q.push(a[i].second);
            if (m<a[i].first) break;
            ans++;
            m-=a[i].first;
        }
        else q.push(a[i].first);
    }
    ans+=m/mi*2;
    m=m%mi;
    q.push(a[id].first);
    while (!q.empty())
    {
        ll x=q.top();
        q.pop();
        if (m<x) break;
        m-=x;
        ans++;
    }
    cout<<max(ans,ans1);
    return 0;
}