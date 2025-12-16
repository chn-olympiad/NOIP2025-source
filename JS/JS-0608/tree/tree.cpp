#include <bits/stdc++.h>
using namespace std;
int n,m,t,f,ans,k[8005];
vector <int> s[8005],p;
void dfs(int x)
{
    int maxn = 0,sum = 0;
    for (int i = 0; i < s[x].size(); i++)
    {
        if (s[s[x][i]].size())
        {
            dfs(s[x][i]);
            maxn = max(maxn,k[s[x][i]]);
            sum++;
        }
    }
    if (sum)
        k[x] = maxn + s[x].size() - sum + 1;
    else
        k[x] = s[x].size(),ans++;
    ans += k[x] + 1;
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin >> t;
    while(t--)
    {
        cin >> n >> m;ans = 0;
        for (int i = 1; i <= n; i++)
                s[i] = p,k[i] = 0;
        for (int i = 2; i <= n; i++)
            cin >> f,s[f].push_back(i);
        dfs(1);
        cout << ans << endl;
    }
    return 0;
}
