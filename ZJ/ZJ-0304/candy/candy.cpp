#include<bits/stdc++.h>
using namespace std;
#define int long long


signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    int n,m;
    cin>>n>>m;
    vector<pair<int,int>>k(n+1);
    int mn2=1e18;
    for(int i=1;i<=n;++i)
    {
        cin>>k[i].first>>k[i].second;
        mn2=min(mn2,k[i].first+k[i].second);
    }
    sort(k.begin()+1,k.end());
    int ans=0;
    queue<int>q;
    int id=0;
    for(int i=1;i<=n;++i)
    {
        if(k[i].first*2>mn2)break;
        if(m<k[i].first)break;
        m-=k[i].first;
        ++ans;
        id=i;
        if(k[i].first+k[i].second==mn2)
        {
            q.emplace(k[i].second);
        }
    }

    // while(!q.empty()&&m>=q.front())
    // {
    //     m-=q.front();
    //     q.pop();
    //     ++ans;
    // }
    ans+=m/mn2*2;
    m-=mn2*(m/mn2);
    if(k[id].first+m>=mn2)
    {
        m=m+k[id].first-mn2;
        ans++;
    }
    
    if(id!=n&&m>=k[id+1].first)
    {
        m-=k[id+1].first;
        ++ans;
    }
    cout<<ans<<"\n";
    return 0;
}
