#include<bits/stdc++.h>
using namespace std;
#define int long long
#define pii pair<int,int>
const int maxn=1e5+5;
int n,m,ans,mini=1e18,a[maxn];
priority_queue<pii,vector<pii>,greater<pii>> pq;
signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>n>>m;
    for(int i=1,x,y;i<=n;i++) cin>>x>>y,a[i]=x,mini=min(mini,x+y);
    sort(a+1,a+n+1);
    int sum=0;
    for(int i=0;i<=n;i++)
    {
        sum+=a[i];
        if(sum>m) continue;
        ans=max(ans,i+(m-sum)/mini*2);
    }
    cout<<ans;
}