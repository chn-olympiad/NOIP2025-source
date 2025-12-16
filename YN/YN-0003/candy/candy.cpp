#include <bits/stdc++.h>
#define ll long long

using namespace std;
int n,k;
ll m,x,y,minn=1e15+5,ans;
priority_queue<ll,vector<ll>,greater<ll>>q;
pair<ll,ll>a[100005];

int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>x>>y;
        a[i]={x,y};
        minn=min(minn,x+y);
    }
    sort(a+1,a+n+1);
    for(k=1;k<=n;k++){
        auto [u,v]=a[k];
        if(a[k+1].first*2>=minn)
            break;
        if(m<u){
            cout<<ans;
            return 0;
        }
        ans++,m-=u;
        q.push(v);
    }
    for(;k<=n;k++){
        auto [u,v]=a[k];
        q.push(u);
    }
    ans+=(m/minn)*2,m%=minn;
    while(q.size()){
        auto u=q.top();
        q.pop();
        if(m<u){
            cout<<ans;
            return 0;
        }
        ans++,m-=u;
    }
    cout<<ans;
    return 0;
}
