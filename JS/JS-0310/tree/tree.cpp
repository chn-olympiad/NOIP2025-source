#include<bits/stdc++.h>
using namespace std;
const int N = 42;
int t, n, m;
vector<int> tr[N];
int main()
{
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    scanf("%d", &t);
    while(t -- )
    {
        for(int i = 0; i < N; i ++ )
            tr[i].clear();
        scanf("%d%d", &n, &m);
        for(int i = 2; i <= n; i ++ )
        {
            int x; scanf("%d", &x);
            tr[x].push_back(i);
        }
        for(int i = 1; i <= n; i ++ )
        {

        }
    }
    return 0;
}
