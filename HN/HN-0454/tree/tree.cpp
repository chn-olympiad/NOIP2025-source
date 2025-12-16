# include <bits/stdc++.h>
using namespace std;
typedef long long LL;
const LL N = 8000 + 10 , INF = 1e18 + 10;
int t , n , m , sum , mdep , maxn = 1e9 , a[N] , p[N] , sz[N] , cnt[N] , dep[N] , temp[N];
vector <int> nv , tmp , g[N];
int mex(vector <int> v)
{
    v.push_back(-1);
    sort(v.begin() , v.end());
    for(int i = 1 ; i < v.size() ; i ++) if(v[i] - v[i - 1] > 1) return v[i - 1] + 1;
    return v[(int)v.size() - 1] + 1;
}
int dfs(int x , int lst)
{
    dep[x] = dep[lst] + 1 , sz[x] = 1;
    for(auto i : g[x]) if(lst != i) sz[x] += dfs(i , x);
    return sz[x];
}
vector <int> dfs2(int x , int lst)
{
    vector <int> v;
    v.push_back(a[x]);
    for(auto i : g[x])
    {
        if(lst != i)
        {
            tmp = dfs2(i , x);
            for(auto j : tmp) v.push_back(j);
        }
    }
    sum += mex(v);
    return v;
}
vector <int> dfs3(int x , int lst)
{
    vector <int> v;
    if(a[x] >= 0) v.push_back(a[x]);
    for(auto i : g[x])
    {
        if(lst != i)
        {
            tmp = dfs3(i , x);
            for(auto j : tmp) v.push_back(j);
        }
    }
    if(a[x] < 0) a[x] = mex(v) , v.push_back(a[x]);
    return v;
}
vector <int> dfs4(int x , int lst , vector <int> v)
{
    if(a[x] >= 0) v.push_back(a[x]);
    sort(g[x].begin() , g[x].end() , [](int x , int y)
    {
        return sz[x] > sz[y];
    });
    for(auto i : g[x])
    {
        if(lst != i)
        {
            tmp = dfs4(i , x , v);
            for(auto j : tmp) v.push_back(j);
        }
    }
    if(a[x] < 0) a[x] = mex(v) , v.push_back(a[x]);
    return v;
}
void solve()
{
    cin >> n >> m , sum = mdep = 0;
    memset(a , -1 , sizeof(int) * (n + 10));
    for(int i = 2 ; i <= n ; i ++)
    {
        cin >> p[i];
        g[p[i]].push_back(i);
        g[i].push_back(p[i]);
    }
    dfs(1 , 0);
    for(int i = 1 ; i <= n ; i ++) mdep = max(mdep , dep[i]);
    for(int i = 2 ; i <= n ; i ++)
    {
        if(dep[i] == mdep && a[i] < 0) a[i] = cnt[p[i]] ++;
    }
    dfs3(1 , 0);
    dfs2(1 , 0);
    maxn = sum , sum = 0;
    memset(a , -1 , sizeof(int) * (n + 10));
    dfs4(1 , 0 , nv);
    // for(int i = 1 ; i <= n ; i ++) cout << a[i] << " ";
    // cout << "\n";
    dfs2(1 , 0);
    cout << max(maxn , sum) << "\n" , sum = 0;
    for(int i = 1 ; i <= n ; i ++) g[i].clear();
    memset(cnt , 0 , sizeof(int) * (n + 10));
    return ;
}
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    freopen("tree.in" , "r" , stdin);
    freopen("tree.out" , "w" , stdout);
    cin >> t;
    while(t --) solve();
    return 0;
}
/*
1 2 3 4 5 6 7 8 9 10 11 12 13
1 1 1 2 2 3 3 4 1 9  10 1  12
*/