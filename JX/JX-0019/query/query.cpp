#include <bits/stdc++.h>

using namespace std;

const int N = 50010;

int n, Q;
int v[N], p[N];
LL s[N];
int stk[N], top, tot;
vector<int> son[N];
vector<int> nums;

void dfs(int u, int qy, int ql, int qr)
{
    int l = 0, r = (int)nums.size() - 1;
    while (l < r)
    {
        int mid = l + r >> 1;
        
    }
    nums.push_back(u);
    for (int i : son[u])
        dfs(i);
    nums.pop_back();
}

int main()
{
    freopen("bigdata.in", "r", stdin);
    freopen("bigdata.out", "w", stdout);

    scanf("%d%d", &n, &Q);
    for (int i = 1; i <= n; i ++ )
        scanf("%d", &v[i]);
    for (int i = 1; i <= n; i ++ )
        s[i] = s[i - 1] + v[i];
    stk[0] = n + 1; 
    for (int i = n; i; i -- )
    {
        while (top && s[stk[top]] <= s[i]) top -- ;
        p[i] = stk[top];
        stk[++ top] = i;
    }
    for (int i = 1; i <= n; i ++ )
        son[p[i]].push_back(i);
    
    while (Q -- )
    {
        int l, r;
        scanf("%d%d", &l, &r);
        for (int i = 1; i <= n; i ++ )
            
    }

    cerr << clock() * 1.0 / CLOCKS_PER_SEC;

    return 0;
}