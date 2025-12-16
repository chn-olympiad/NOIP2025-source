#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+6;
int a[N],b[N];
signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    int n,m;
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        int x,y;
        cin>>x>>y;
        a[i]=x+y,b[i]=x;
    }
    sort(b+1,b+n+1);
    sort(a+1,a+n+1);
    for(int i=1;i<=n;i++) b[i]+=b[i-1];
    int ans=0;
    for(int i=0;i<=n;i++)
    {
        int sheng=m-b[i];
        if(sheng<0) continue;
        ans=max(ans,i+sheng/a[1]*2);
    }
    cout<<ans;
    return 0;
}