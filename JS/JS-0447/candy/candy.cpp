#include<bits/stdc++.h>
using namespace std;
#define int long long
const int maxn=1e5+10;
int n,m;
int sum;
int ans;
int val=2e9+10;
struct node
{
    int x,y;
}a[maxn];
bool cmp2(node A,node B)
{
    return A.x<B.x;
}
signed main()
{
    freopen("candy.in","r",stdin);freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i].x>>a[i].y;
        val=min(val,a[i].x+a[i].y);
    }
    sort(a+1,a+n+1,cmp2);
    for(int i=0;i<=n;i++)
    {
        int cnt=0;
        sum+=a[i].x;
        if(m<sum) break;
        cnt=i+((m-sum)/val)*2;
        //cout<<i<<' '<<sum<<' '<<cnt<<'\n';
        ans=max(ans,cnt);
    }
    cout<<ans;
    return 0;
}
