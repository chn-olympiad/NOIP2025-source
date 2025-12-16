#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define db double
using namespace std;
int n,m;
vector<int> vec[8005];
int id[8005];
int a[8005],f[8005],g[8005];
void DFS1(int u,int fa)
{
    if (vec[u].size() == 1 && vec[u][0] == fa)
    {
        a[u] = id[fa];
        id[fa]++;
        return;
    }
    int mx = 0;
    for (auto v:vec[u])
    {
        if (v != fa)
        {
            DFS1(v,u);
            mx = max(mx,a[v]);
        }
    }
    a[u] = mx + 1;
}
int DFS2(int u,int fa)
{
    //cout << u << " " << a[u] << endl;
    if (vec[u].size() == 1 && vec[u][0] == fa)
    {
        return (a[u] == 0);
    }
    int ret = 0,mx = 0;
    for (auto v:vec[u])
    {
        if (v != fa)
        {
            int t = DFS2(v,u);
            ret += t;
            mx = max(mx,a[v]);
        }
    }
    return ret + mx + 2;
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t;
    scanf("%d",&t);
    while(t--)
    {
        memset(a,0,sizeof(a));
        memset(id,0,sizeof(id));
        scanf("%d%d",&n,&m);
        for (int i = 1;i <= n;i++)
        {
            vec[i].clear();
        }
        for (int i = 2;i <= n;i++)
        {
            int fa;
            scanf("%d",&fa);
            vec[fa].push_back(i);
            vec[i].push_back(fa);
        }
        DFS1(1,0);
        printf("%d\n",DFS2(1,0));
    }
    return 0;
}
