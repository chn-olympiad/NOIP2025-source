#include <bits/stdc++.h>
using namespace std;

const long long MOD = 998244353;
int c, T, n, m, a[5005], f[5005][5005];
long long ans, jie[10005], jieni[10005];
bool p[45], buy[45];

void dfs(int x)
{
    if(x > n)
    {
        int nowm = m;
        for(int i = 1; i <= n; i++)  buy[i] = false;
        for(int i = 1; i <= n; i++)
        {
            int id = 0;
            for(int j = 1; j <= n; j++)
            {
                if(buy[j])  continue;
                if(a[j] * (1 + (p[j] == 0)) >= a[id] * (1 + (p[id] == 0)))
                {
                    if(nowm == 1 && p[j])  continue;
                    id = j;
                }
            }
            if(id == 0 || nowm == 0)  break;
            buy[id] = true;
            nowm -= p[id] + 1;
        }
        /*for(int i = 1; i <= n; i++)  printf("%d ", p[i] + 1);
        printf(": ");
        for(int i = 1; i <= n; i++)  printf("%d ", buy[i]);
        printf("\n");*/
        int id1 = 0, id2 = 0;
        if(nowm != 0)  id1 = 39;
        for(int i = 1; i <= n; i++)
        {
            if(p[i] == 0 && buy[i])
            {
                if(id1 == 0)  id1 = i;
                else if(id2 == 0)  id2 = i;
                else  break;
            }
        }
        if(id2 == 0)  return;
        for(int i = 1; i <= n; i++)
        {
            if(p[i] == 1 && !buy[i] && a[i] > a[id1] + a[id2])
            {
                //printf("! %d %d %d\n", id1, id2, i);
                ans--;
                return;
            }
        }
        return;
    }
    p[x] = true;
    dfs(x + 1);
    p[x] = false;
    dfs(x + 1);
}

int main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);

	scanf("%d%d", &c, &T);
	for(int tt = 1; tt <= T; tt++)
    {
        scanf("%d%d", &n, &m);
        ans = 1;
        for(int i = 1; i <= n; i++)
        {
            ans *= 2;
            scanf("%d", &a[i]);
        }
        sort(a + 1, a + n + 1);

        dfs(1);
        printf("%lld\n", ans);
    }
	return 0;
}
