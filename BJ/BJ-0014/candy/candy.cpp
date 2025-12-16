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
#define MAX_N 522222

using namespace std;

ll read(){ll x = 0;char c = 0;bool v = 0;do{c = getchar();if(c == '-')v = 1;} while(c < '0' || c > '9');do{x = (x << 3) + (x << 1) + c - '0';c = getchar();} while(c >= '0' && c <= '9');return v ? -x : x;}
char gtc(){char c = 0;while(c <= ' ' && c != EOF)c = getchar();return c;}

int n;
ll m;
ll a[MAX_N]; // 1, (1), cost
ll b[MAX_N]; // inf, (2), cost

void oM()
{
    n = read();
    m = read();
    for(int i = 1; i <= n; i++)
    {
        ll x = read();
        ll y = read();
        a[i] = x;
        b[i] = x + y;
    }
    sort(a + 1, a + n + 1);
    sort(b + 1, b + n + 1);
    ll cst = 0, ans = m / b[1] * 2;
    for(int i = 1; i <= n; i++)
    {
        cst += a[i];
        if(cst > m)
            break;
        ans = max(ans, i + (m - cst) / b[1] * 2);
    }
    printf("%lld\n", ans);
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
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    oE();
    int T = 1;
    while(T--)
        oM(), oC();
    return 0;
}
