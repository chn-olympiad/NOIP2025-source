#include <bits/stdc++.h>

using namespace std;

typedef long long LL;
typedef pair<int, int> PII;

const int N = 5010, mod = 998244353;

int n, m;
PII v[N << 1];
int pw[N], c[N][N], tr[N];

void add(int x, int c)
{
    
}

int main()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);

    int T, C;
    scanf("%d%d", &C, &T);
    pw[0] = 1;
    for (int i = 1; i < N; i ++ )
        pw[i] = pw[i - 1] * 2ll % mod; 
    for (int i = 0; i < N; i ++ )
        for (int j = 0; j <= i; j ++ )
        {
            if (!j) c[i][j] = 1;
            else c[i][j] = (c[i - 1][j] + c[i - 1][j - 1]) % mod;
        }
    while (T -- ) 
    {
        scanf("%d%d", &n, &m);
        vector<int> nums;
        nums.push_back(0);
        for (int i = 1; i <= n; i ++ )
            scanf("%d", &v[i].x), v[i].y = 2, v[i + n].x = v[i].x * 2, v[i].y = 1, nums.push_back(v[i].x);
        sort(nums.begin(), nums.end());
        nums.erase(unique(nums.begin(), nums.end()), nums.end());
        sort(v + 1, v + 1 + 2 * n);
        reverse(v + 1, v + 1 + 2 * n);
        int c0 = 0, c1 = 0;
        int ans = 0;
        for (int i = 1; i <= n << 1; i ++ )
        {
            if (v[i].y == 1) c0 ++ ;
            else c0 -- , c1 ++ ;
            int r = c1 * 2 + c0 - m;
            if (r < 0) continue;
            else if (!r) 
            {
                ans = (ans + pw[n - c0 - c1]) % mod;
                continue;
            }
            int res = c[c1 + c0 - 1][r - 1];
            if (v[i].y == 1)
            {
                for (int j = i + 1; j <= n; j ++ )
                    
            }
            else 
        }
    }   

    cerr << clock() * 1.0 / CLOCKS_PER_SEC << endl;

    return 0;
}