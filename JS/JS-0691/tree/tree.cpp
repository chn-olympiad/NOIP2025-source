/*
NOIP 2025 T3
Author:DFLJ
*/
#include<bits/stdc++.h>
#define endl '\n'
using namespace std;
int siz[8001];
vector<int> G[8001]; 
void solve()
{
    int n,m;
    cin>>n>>m;
    for(int i=2; i<=n; i++)
    {
        int a;
        cin>>a;
        siz[a]++;
        G[a].push_back(i);
    }
    int ans=0;
    for(int i=1; i<=n; i++)
    {
        ans+=siz[i];
    }
    cout<<ans<<'\n';
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int T;
    cin>>T;
    while(T--)
    {
        solve();
    }
    return 0;
}