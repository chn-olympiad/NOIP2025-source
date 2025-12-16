#include<bits/stdc++.h>
#define int long long
using namespace std;
int t , n , m , a[8005] , f[8005] , lf[8005] , ans;
vector<int> mp[8005];
inline void dfs(int p , int f)
{
    lf[p] = 1;
    int cnt = 1 , mx = 0;
    for(int i = 0 ; i < mp[p].size() ; i++)
    {
        if(mp[p][i] == f)
        {
            continue;
        }
        lf[p] = 0;
        dfs(mp[p][i] , p);
        if(lf[mp[p][i]])
        {
            cnt++;
        }
        else
        {
            mx = max(mx , a[mp[p][i]]);
        }
    }
    if(lf[p])
    {
        return;
    }
    if(!mx)
    {
        a[p] = cnt - 1;
        ans += a[p] + 2;
    }
    else
    {
        a[p] = mx + cnt;
        ans += a[p] + 1;
    }
    return;
}
signed main()
{
    freopen("tree.in" , "r" , stdin);
    freopen("tree.out" , "w" , stdout);
    ios::sync_with_stdio(0);
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin >> t;
    while(t--)
    {
        cin >> n >> m;
        for(int i = 1 ; i <= n ; i++)
        {
            mp[i].clear();
            a[i] = 0;
        }
        for(int i = 2 ; i <= n ; i++)
        {
            cin >> f[i];
            mp[i].push_back(f[i]);
            mp[f[i]].push_back(i);
        }
        ans = 0;
        dfs(1 , 0);
        cout << ans << '\n';
    }
    return 0;
}
