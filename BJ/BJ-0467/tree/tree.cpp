#include<cmath>
#include<cstdio>
#include<vector>
#include<cstring>
#include<iostream>
#include<algorithm>
using namespace std;

const int N = 20;

int n,m;
int a[N];
int f[N];
bool vis[N][N];
vector<int> v[N];

void work(int x)
{
    vis[x][a[x]] = 1;
    for(int i = 0; i < v[x].size(); i++)
    {
        int y = v[x][i];
        work(y);
        for(int j = 0; j <= n; j++)
            vis[x][j] = max(vis[x][j],vis[y][j]);
    }
    for(int i = 0; i <= n; i++)
    {
        if(vis[x][i] == 0)
        {
            f[x] = i;
            break;
        }
    }
    return ;
}

int check()
{
    work(1);
    int ans = 0;
    for(int i = 1; i <= n; i++)
        ans += f[i];
    return ans;
}

int ans = 0;
void dfs(int x)
{
    if(x > n)
    {
        memset(vis,0,sizeof(vis));
        int w = check();
        ans = max(ans,w);
        return ;
    }
    for(int i = 0; i <= n; i++)
    {
        a[x] = i;
        dfs(x + 1);
    }
}

int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T;
    cin >> T;
    while(T--)
    {
        cin >> n >> m;
        for(int i = 1; i <= n; i++)
            v[i].clear();
        memset(vis,0,sizeof(vis));
        for(int i = 2; i <= n; i++)
        {
            int x;
            cin >> x;
            v[x].push_back(i);
        }
        ans = 0;
        dfs(1);
        cout << ans << "\n";
    }
    return 0;
}
