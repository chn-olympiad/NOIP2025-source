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
#define inf 3423423423423423422ll
#define o1 first
#define o2 second
#define omp make_pair
#define opb push_back
#define MAX_N 3222

using namespace std;

ll read(){ll x = 0;char c = 0;bool v = 0;do{c = getchar();if(c == '-')v = 1;} while(c < '0' || c > '9');do{x = (x << 3) + (x << 1) + c - '0';c = getchar();} while(c >= '0' && c <= '9');return v ? -x : x;}
char gtc(){char c = 0;while(c <= ' ' && c != EOF)c = getchar();return c;}

int n, q;
ll a[MAX_N], mn[MAX_N][MAX_N];
ll ans[MAX_N];

void oM()
{
    n = read();
    for(int i = 1; i <= n; i++)
        a[i] = a[i - 1] + read();
    for(int i = 0; i <= n; i++)
    {
        mn[i][i] = a[i];
        for(int j = i + 1; j <= n; j++)
            mn[i][j] = min(mn[i][j - 1], a[j]);
    }
    q = read();
    for(int o = 1; o <= q; o++)
    {
        int L = read();
        int R = read();
        for(int i = 1; i <= n; i++)
        {
            ans[i] = -inf;
            for(int j = i; j < i + R; j++)
                if(j <= n && j - L >= 0)
                    ans[i] = max(ans[i], a[j] - mn[max(0, j - R)][min(j - L, i - 1)]);
            //printf("%lld\n", ans[i]);
        }
        unsigned ll t = 0;
        for(int i = 1; i <= n; i++)
            t ^= (unsigned ll)(ans[i] * i);
        printf("%llu\n", t);
    }
}

void oC()
{
    ;
}

void oE()
{
    ;
}

int main()
{
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    oE();
    int T = 1;
    while(T--)
        oM(), oC();
    return 0;
}
