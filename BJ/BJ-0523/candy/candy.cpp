#include<bits/stdc++.h>
using namespace std;
#define int long long 
#define endl '\n'
const int N=2e5+10;
int a[N],b[N];
signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(NULL);cout.tie(NULL);
    int n,m,minm=1e18,sum=0,ans=0;
    cin>>n>>m;
    for(int i=1;i<=n;i++)cin>>a[i]>>b[i];
    for(int i=1;i<=n;i++)minm=min(minm,a[i]+b[i]);
    sort(a+1,a+n+1);
    ans=m/minm*2;
    for(int i=1;i<=n;i++)
    {
        sum+=a[i];
        if(sum>m)break;
        ans=max(ans,i+(m-sum)/minm*2);
    }
    cout<<ans<<endl;
    return 0;
}