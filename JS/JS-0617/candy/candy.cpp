#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=2e6+10;
int n,m;
int a[N],b[N],c=1e18;
int dp[N];
priority_queue<pair<int,pair<int,int>>,vector<pair<int,pair<int,int>>>,greater<pair<int,pair<int,int>>>>q;

signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>n>>m;
    bool flag=1;
    for (int i=1; i<=n; i++)
    {
        cin>>a[i]>>b[i];
        if (a[i]!=b[i]) flag=0;
        c=min(c,a[i]+b[i]);
        q.push({a[i],{1,i}});
    }
    int anss=0;
    for (int k=0; k<=30; k++)
    {
        while (!q.empty()) q.pop();
        for (int i=1;i<=n;i++)q.push({a[i],{1,i}});
        int ans=m/c*2-2*k;
        int yu=m%c+k*c;
        //cout<<ans<<" "<<yu<<" "<<c<<endl;
        while (!q.empty())
        {
            pair<int,pair<int,int>> t=q.top();
            q.pop();
            int f=t.first,ty=t.second.first,i=t.second.second;
            //cout<<f<<endl;
            if (ty==1)
            {
                q.push({b[i],{2,i}});
            }
            else
            {
                q.push({a[i],{1,i}});
            }
            if (yu>=f)
            {
                yu-=f;
                ans++;
            }
            else
            {
                break;
            }
        }
        //cout<<ans<<endl;
        anss=max(ans,anss);
    }
    cout<<anss<<endl;
    return 0;
}
