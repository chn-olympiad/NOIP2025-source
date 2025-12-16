#include <bits/stdc++.h>
#define int long long
#define pii pair<int,int>
#define fst first
using namespace std;
const int N=1e5+5;
const int inf=2e18;
int n,m,a[N],b[N];
int ans,mn;

signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);

    cin>>n>>m;
    for (int i=1;i<=n;i++) cin>>a[i]>>b[i];

    mn=inf;
    for (int i=1;i<=n;i++) mn=min(mn,a[i]+b[i]);
    sort(a+1,a+1+n);
    int p=1,mm=m%mn,tmp=0;
    for (int i=m/mn;i>=0;i--)
    {
        while (p<=n&&a[p]<=mm) tmp++,mm-=a[p++];
        ans=max(ans,i*2+tmp),mm+=mn;
    }
    cout<<ans<<"\n"; return 0;
}