#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10;
pair<int,int> p[N];
vector<int> v;
signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int n,m,min2=1e18,ans=0;
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>p[i].first>>p[i].second;
        min2=min(min2,p[i].first+p[i].second);
        v.push_back(p[i].first);
    }
    sort(v.begin(),v.end());
    for(int i=0;i<v.size();i++)
    {
        if(v[i]+v[i+1]>=min2)
        {
            ans+=m/min2*2;
            m=m%min2;
        }
        if(m>=v[i])
        {
            m-=v[i];
            ans++;
        }
    }
    ans+=m/min2*2;
    m=m%min2;
    cout<<ans;
    return 0;
}