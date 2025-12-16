#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,m;
int x[100010],y[100010];
signed main()
{
    //system("diff candy.out candy.ans");return 0;
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    int in=1e18;
    for(int i=1; i<=n; ++i)
    {
        cin>>x[i]>>y[i];
        in=min(in,x[i]+y[i]);
    }
    sort(x+1,x+n+1);
    int sum=0,ans=0;
    for(int i=0; i<=n; ++i)
    {
        if(sum>m) break;
        ans=max(ans,i+(m-sum)/in*2);
        sum+=x[i+1];
    }
    cout<<ans;
    return 0;
}
