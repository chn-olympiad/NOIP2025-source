#include<bits/stdc++.h>
using namespace std;
const int maxn=1e5+5;
long long n,m,a[maxn],c[maxn],b[maxn],s=1e18,l,r,md;
bool check()
{
    long long min1=1e18;
    for(long long i=md&1;i<=n&&i<=md;i+=2)
    min1=min(min1,(md-i)/2*s+c[i]);
    return min1<=m;
}
int main()
{
    cout<<(-10%100);
    // freopen("candy.in","r",stdin);
    // freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i]>>b[i];
        s=min(s,a[i]+b[i]);
    }
    sort(a+1,a+n+1);
    for(int i=1;i<=n;i++)c[i]=c[i-1]+a[i];
    l=0,r=m/s*2+n;
    while(l<r)
    {
        md=(l+r+1)/2;
        if(check())l=md;
        else r=md-1;
    }
    cout<<l;
}