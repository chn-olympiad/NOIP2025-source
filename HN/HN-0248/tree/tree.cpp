#include<bits/stdc++.h>
using namespace std;
long long ans,t,n,m,p;
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);cout.tie(nullptr);
    cin>>t;
    for(int u=1;u<=t;u++)
    {
        cin>>n>>m;
        for(int i=1;i<=n-1;i++) cin>>p;
        for(int i=1;i<=n;i++) ans+=i;
        cout<<ans<<endl;
    }
    return 0;
}