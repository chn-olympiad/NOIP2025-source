#include<bits/stdc++.h>
using namespace std ;

    const int MAXN = 8e3+10 ;
    int fa[MAXN] ,num[MAXN] ;
    vector<int> s[MAXN] ;
    int ans ;

void dfs(int x)
{
    for(auto v:s[x])
    {
        dfs(v) ;
    }
    if(s[x].size()==0)return ;
    bool d = 0 ;
    for(auto v:s[x])
    {
        num[x] = max(num[x],num[v]) ;
        if(num[v]==0) d=1;
    }
    if(d==1) ans++ ;
    if(num[x]==0)
    {
        num[x] = s[x].size() ;
    }
    else num[x]++;
    ans += num[x]+1 ;
    return ;
}

int main()
{
    freopen("tree.in","r",stdin) ;
    freopen("tree.out","w",stdout) ;
    ios::sync_with_stdio(0) ;
    cin.tie(0) ;
    cout.tie(0) ;
    int t ;
    cin >> t ;
    while(t--)
    {
        int n , m ;
        ans = 0 ;
        cin >> n >> m ;
        for(int i=1;i<=n;i++)
        {
            s[i].clear() ;
            num[i] = 0 ;
        }
        for(int i=2;i<=n;i++)
        {
            cin >> fa[i] ;
            s[fa[i]].push_back(i) ;
        }
        s[0].push_back(1) ;
        dfs(1) ;
        cout << ans << endl;
    }

    return 0 ;
}
