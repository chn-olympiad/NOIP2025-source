#include <algorithm>
#include <cstdio>
#include <cstring>
#include <cmath>
#include <set>
#include <bitset>
#include <stack>
#include <queue>
#include <vector>
#define ll long long
#define o1 first
#define o2 second
#define omp make_pair
#define opb push_back
#define MAX_N 372

using namespace std;

ll read(){ll x = 0;char c = 0;bool v = 0;do{c = getchar();if(c == '-')v = 1;} while(c < '0' || c > '9');do{x = (x << 3) + (x << 1) + c - '0';c = getchar();} while(c >= '0' && c <= '9');return v ? -x : x;}
char gtc(){char c = 0;while(c <= ' ' && c != EOF)c = getchar();return c;}

int dp[MAX_N][MAX_N][MAX_N];
int n, m, f[MAX_N], sz[MAX_N];
vector<int> G[MAX_N];

void merge(int szu, int dpu[MAX_N][MAX_N], int szv, int dpv[MAX_N][MAX_N])
{
    static int dpus[MAX_N][MAX_N], dpvs[MAX_N][MAX_N], dpr[MAX_N][MAX_N];
    for(int i = 0; i <= szu; i++)
    {
        dpus[i][0] = dpu[i][0];
        for(int j = 1; j <= szu; j++)
            dpus[i][j] = max(dpus[i][j - 1], dpu[i][j]);
    }
    for(int i = 0; i <= szv; i++)
    {
        dpvs[i][0] = dpv[i][0];
        for(int j = 1; j <= szv; j++)
            dpvs[i][j] = max(dpvs[i][j - 1], dpv[i][j]);
    }
    for(int i = 0; i <= szu + szv; i++)
        for(int j = 0; j <= szu + szv; j++)
            dpr[i][j] = -1;
    for(int i = 0; i <= szu; i++)
        for(int j = 0; j <= szv; j++)
            for(int k = 0; k <= max(szu, szv); k++)
            {
                if(k <= szv && dpus[i][min(k, szu)] != -1 && dpv[j][k] != -1)
                    dpr[i + j][k] = max(dpr[i + j][k], dpus[i][min(k, szu)] + dpv[j][k]);
                if(k <= szu && dpvs[j][min(k, szv)] != -1 && dpu[i][k] != -1)
                    dpr[i + j][k] = max(dpr[i + j][k], dpvs[j][min(k, szv)] + dpu[i][k]);
            }
    for(int i = 0; i <= szu + szv; i++)
        for(int j = 0; j <= szu + szv; j++)
            dpu[i][j] = dpr[i][j];
}

void dfs(int x)
{
    sz[x] = 1;
    dp[x][1][0] = dp[x][0][1] = dp[x][0][0] = 0, dp[x][1][1] = -1;
    for(auto p: G[x])
    {
        dfs(p);
        merge(sz[x], dp[x], sz[p], dp[p]);
        sz[x] += sz[p];
    }
    for(int i = 0; i <= sz[x]; i++)
        for(int j = 0; j <= sz[x]; j++)
            if(dp[x][i][j] != -1)
                dp[x][i][j] += j;
    for(int i = 1; i <= sz[x]; i++)
        for(int j = 0; i + j <= sz[x]; j++)
            if(dp[x][i][j] != -1)
                dp[x][0][i + j] = max(dp[x][0][i + j], dp[x][i][j] + i);
}

void oM()
{
    n = read();
    m = read();
    for(int i = 2; i <= n; i++)
        G[f[i] = read()].opb(i);
    dfs(1);
    int ans = 0;
    for(int i = 0; i <= n; i++)
        ans = max(ans, dp[1][0][i]);
    printf("%d\n", ans);
}

void oC()
{
    for(int i = 0; i <= n + 1; i++)
        for(int j = 0; j <= n + 1; j++)
            for(int k = 0; k <= n + 1; k++)
                dp[i][j][k] = 0;
    for(int i = 0; i <= n + 1; i++)
        f[i] = sz[i] = 0, G[i].clear();
}

void oE()
{
    ;
}

int main()
{
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    oE();
    int T = read();
    while(T--)
        oM(), oC();
    return 0;
}
