#include <iostream>
#include <vector>
using namespace std;
int f[110];
int dp[110][110];
vector<int> v[10010];
int t,n,m,sum,maxx;

void check(int root,int fa)
{
    int node;
    for (int i=0;i<v[root].size();i++)
    {
        node=v[root][i];
        if (node!=fa)
        {
            check(node,root);
            for (int i=0;i<=n;i++)
            {
                dp[root][i]=(dp[root][i]|dp[node][i]);
            }
        }
    }
    dp[root][f[root]]=1;
    for (int i=0;i<=n;i++)
    {
        if (dp[root][i]==0)
        {
            sum+=i;
            break;
        }
    }
}

void dfs(int root)
{
    if (root>n)
    {
        for (int i=1;i<=n;i++)
        {
            for (int j=0;j<=n;j++)
            {
                dp[i][j]=0;
            }
        }
        sum=0;
        check(1,-1);
        maxx=max(maxx,sum);
        return;
    }
    for (int i=0;i<=n-1;i++)
    {
        f[root]=i;
        dfs(root+1);
    }
}

int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int x;
    scanf("%d",&t);
    while (t--)
    {
        scanf("%d%d",&n,&m);
        for (int i=1;i<=n;i++)
        {
            v[i].clear();
        }
        for (int i=2;i<=n;i++)
        {
            scanf("%d",&x);
            v[x].push_back(i);
            v[i].push_back(x);
        }
        maxx=0;
        dfs(1);
        printf("%d\n",maxx);
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
