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
#define MAX_N 5222

using namespace std;

ll read(){ll x = 0;char c = 0;bool v = 0;do{c = getchar();if(c == '-')v = 1;} while(c < '0' || c > '9');do{x = (x << 3) + (x << 1) + c - '0';c = getchar();} while(c >= '0' && c <= '9');return v ? -x : x;}
char gtc(){char c = 0;while(c <= ' ' && c != EOF)c = getchar();return c;}

const ll P = 998244353;
int n, m;
int Cv[MAX_N][MAX_N];
ll pow2[MAX_N];
ll a[MAX_N];
int pos[MAX_N][MAX_N]; // a[p] < a[j] - a[i]
int p2[MAX_N]; // a[p] < 2 * a[i]

ll C(int n, int m) { return m < 0 || m > n ? 0 : Cv[n][m]; }

void oM()
{
    n = read();
    m = read();
    for(int i = 1; i <= n; i++)
        a[i] = read();
    sort(a + 1, a + n + 1);
    if(m == 1)
    {
        printf("%lld\n", pow2[n]);
        return;
    }
    for(int i = 1; i <= n; i++)
    {
        int p = 0;
        for(int j = 1; j <= n; j++)
        {
            while(p < n && a[p + 1] < a[j] - a[i])
                p++;
            pos[i][j] = p;
        }
    }
    int p = 0;
    for(int i = 1; i <= n; i++)
    {
        while(p < n && a[p + 1] < 2 * a[i])
            p++;
        p2[i] = p;
    }
    ll ans = 0;
    for(int i = 1; i <= n; i++)
    {
        int t = p2[i];
        for(int j = i + 1; j <= t; j++)
        {
            ll d = C(n - i - 1, m - 2 - n + j);
            //printf("%d %d %lld %d\n", i, j, d, min(pos[i][j], i - 1));
            if(a[j] > a[i])
                ans = (ans + d * pow2[min(pos[i][j], i - 1)]) % P;
        }
        /*if(i > 1)
        {
            ll d = C(n - t, m - 2 - n + i);
            if(d)
                printf("%d\n", i);
            if(2 * a[i - 1] - a[i] > 0)
                ans = (ans + d * pow2[min(pos[i][i - 1], i - 2)]) % P;
        }*/
    }
    ans = (pow2[n] + P - ans) % P;
    printf("%lld\n", ans);
}

void oC()
{
    ;
}

void oE()
{
    for(int i = 0; i < MAX_N; i++)
    {
        Cv[i][0] = Cv[i][i] = 1;
        for(int j = 1; j < i; j++)
            Cv[i][j] = (Cv[i - 1][j - 1] + (ll)Cv[i - 1][j]) % P;
    }
    pow2[0] = 1;
    for(int i = 1; i < MAX_N; i++)
        pow2[i] = pow2[i - 1] * 2 % P;
}

int main()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    oE();
    read();
    int T = read();
    while(T--)
        oM(), oC();
    return 0;
}
