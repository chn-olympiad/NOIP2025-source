#include<bits/stdc++.h>
#define faster ios::sync_with_stdio(0),cin.tie(0),cout.tie(0)
#define int long long
using namespace std;
const int N=2e5+5;
int n,m,a[N],mn=1e18,b[N],ans;
signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    faster;
    cin >> n >> m;
    for(int i=1;i<=n;i++)
    {
        cin >> a[i] >> b[i];
        mn=min(mn,a[i]+b[i]);
    }
    sort(a+1,a+n+1);
    int num=2*(m/mn);
    ans=max(ans,num);
    for(int i=1;i<=n;i++)
    {
        m-=a[i];
        num=i+2*(m/mn);
        ans=max(ans,num);
    }
    cout << ans;
    return 0;
}