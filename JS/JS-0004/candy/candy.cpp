#include<bits/stdc++.h>
#define pr pair
#define f first
#define s second
#define ll long long
#define mp make_pair
#define pii pr<int,int>
using namespace std;
int a[100005],b[100005];
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int n;
    ll m;
    cin>>n>>m;
    ll ans=0;
    pii mi=mp(2.1e9,-1);
    for(int i=0;i<n;i++) cin>>a[i]>>b[i],mi=min(mi,mp(a[i]+b[i],i));
    ll fa=a[mi.s];
    a[mi.s]=2e9;
    sort(a,a+n);
    ll mx=0;
    ll c=0;
    for(int i=0;i<n;i++)
    {
        if(c>m) break;
        ll r=(m-c)%mi.f,g=(m-c)/mi.f*2;
        g+=r>=fa;
        mx=max(mx,g+i);
        c+=a[i];
    }
    cout<<mx<<endl;
    return 0;
}
