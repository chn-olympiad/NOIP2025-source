#include <bits/stdc++.h>
using namespace std;
int n,m,t;
vector <int> a[2010];
int num[2010];
vector <int> s[2010];
int ans = 0;
void dfs2(int u)
{
    s[u].push_back(num[u]);
    for(int i = 0;i < a[u].size();i++)
    {
        int v = a[u][i];
        dfs2(v);
        for(int i = 0;i < s[v].size();i++)
        {
            s[u].push_back(s[v][i]);
        }

    }
}
void dfs(int pos)
{
    if(pos == n + 1)
    {
        for(int i = 1;i <= n;i++)
            s[i].clear();
        dfs2(1);
        int sum = 0;
        for(int i = 1;i <= n;i++)
        {
            bool flag = 0;
            sort(s[i].begin(),s[i].end());
            for(int j = 0;j < s[i].size();j++)
            {
                if(s[i][j] != j)
                {
                    flag = 1;
                    sum += j;
                    break;
                }
            }
            if(!flag)
                sum += s[i].size();
        }
        ans = max(ans,sum);
        //cout << endl;
        return;
    }
    for(int i = 0;i < n;i++)
    {
        num[pos] = i;
        dfs(pos + 1);
    }
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
    cin >> t;
    while(t--)
    {
        cin >> n >> m;
        for(int i = 1;i <= n;i++)
        {
            a[i].clear();
        }
        for(int i = 2;i <= n;i++)
        {
            int x;
            cin >> x;
            a[x].push_back(i);
        }
        dfs(1);
        cout << ans << endl;
        ans = 0;
    }
}
