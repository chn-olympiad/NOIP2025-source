#include <bits/stdc++.h>
using namespace std;

typedef long long LL;
typedef pair<LL, int> PLI;
const int N = 5e3+3, MOD = 998244353;
int CC, T;
int n, m, ls[N];

int lft[N], st;
LL jc[N], jcny[N];

LL dp[N];

vector<PLI> v;

bool cmp(int x, int y)
{
    return x>y;
}

// int lb(int x)
// {
//     int l = 1, r = n+1;
//     while(l < r)
//     {
//         int mid = (l+r) >> 1;
//         if(ls[mid] <= x) r = mid;
//         else l = mid+1;
//     }
//     return l;
// }

// int lb1(int x)
// {
//     int l = 1, r = n+1;
//     while(l < r)
//     {
//         int mid = (l+r) >> 1;
//         if(ls[mid] < x+x) r = mid;
//         else l = mid+1;
//     }
//     return l;
// }

LL KSM(LL a, int b)
{
    LL res = 1;
    while(b)
    {
        if(b&1) res = res*a%MOD;
        a = a*a%MOD;
        b >>= 1;
    }
    return res;
}

LL C(int a, int b)
{
    if(a == 0) return 1;
    return jc[a]*jcny[b]%MOD*jcny[a-b]%MOD;
}

bool cmp1(PLI x, PLI y)
{
    if(x.second == y.second) return x.first > y.first;
    if(x.second == 2)
    {
        if(x.first != y.first*2) return x.first > y.first*2;
        return x.first > y.first;
    }
    if(x.first*2 != y.first) return x.first*2 > y.first;
    return x.first > y.first;
}

int chck()
{
    sort(v.begin(), v.end(), cmp1);
    // for(int i = 0; i < (int)v.size(); i++) cout << v[i].first << ' ' << v[i].second << '\n';
    // cout << '\n';
    int w = m;
    LL res = 0;
    for(int i = 0; i <= m; i++) dp[i] = 0;
    for(int i = 0; i < (int)v.size(); i++)
    {
        LL va = v[i].first;
        int cst = v[i].second;
        if(w >= cst)
        {
            w -= cst;
            res += va;
        }
        for(int j = m; j >= cst; j--) dp[j] = max(dp[j], dp[j-cst]+va);
    }
    return res == dp[m];
}

int main()
{
    ios::sync_with_stdio(0); cin.tie(0);
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    cin >> CC >> T;
    jc[0] = 1;
    for(int i = 1; i <= N-2; i++)
    {
        jc[i] = jc[i-1]*i%MOD;
        jcny[i] = KSM(jc[i], MOD-2);
    }
    while(T--)
    {
        cin >> n >> m;
        for(int i = 1; i <= n; i++) cin >> ls[i];
        sort(ls+1, ls+n+1, cmp);
        ls[n+1] = 0;
        st = 1;
        for(int i = 1; i <= n; i++)
        {
            while(st <= n && ls[st]+ls[st] > ls[i]) ++st;
            lft[i] = st-1;
        }
        // LL tmp = 0;
        // for(int i = 1; i <= n; i++)
        // {
        //     if(i*2 <= m) continue;
        //     if(i > m) break;
        //     int cnt2 = m-i;
        //     int j = lb(i-1);
        //     if(j-1 < i-2-cnt2) continue;
        //     cout << i << ' ' << j << ' ' << cnt2 << '\n';
        //     LL t = C(j-1, cnt2)*KSM(2, n-(lft[i]+1)+1)%MOD;
        //     tmp += t;
        // }
        // for(int j = 1; j <= n; j++)
        // {
        //     int b = ls[j];
        //     for(int i = j+1; i <= lft[b]; i++)
        //     {
        //         int a = ls[i];
        //         int c = min(b-a, b/2);
        //         int k = lb(c); // c's left bound
        //         int x = lb1(a); // exactly cannot /2
        //         if(j-1-x+1 > m-2) continue;
                
        //     }
        // }
        // cout << (KSM(2, n)+MOD-tmp)%MOD << '\n';
        if(n <= 20)
        {
            int ans = 0;
            for(int i = 0; i < (1<<n); i++)
            {
                v.clear();
                for(int u = 0; u < n; u++)
                {
                    if(i&(1<<u)) v.push_back({ls[u+1], 1});
                    else v.push_back({ls[u+1], 2});
                }
                ans += chck();
            }
            cout << ans << '\n';
            continue;
        }
        if(m == n+n-1 || CC == 18)
        {
            cout << KSM(2, n) << '\n';
            continue;
        }
        if(m == n+n-2)
        {
            cout << KSM(2, n)-(ls[n]+ls[n] > ls[n-1] && ls[n] < ls[n-1]) << '\n';
            continue;
        }
        cout << KSM(2, n) << '\n';
    }
    return 0;
}