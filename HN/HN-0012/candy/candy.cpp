#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10;
struct node
{
    int a,b;
}a[N];
bool cmp(node x,node y){return x.a<y.a;}
signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int n,m;
    cin>>n>>m;
    for(int i=1;i<=n;i++) cin>>a[i].a>>a[i].b;
    sort(a+1,a+1+n,cmp);
    int Min=1e18;
    for(int i=1;i<=n;i++) Min=min(Min,a[i].a+a[i].b);
    int ans=m/Min*2;
    for(int i=1;i<=n;i++)
    {
        if(m<a[i].a) break;
        m-=a[i].a,ans=max(ans,i+(m/Min)*2);
    }
    cout<<ans;
    return 0;
}