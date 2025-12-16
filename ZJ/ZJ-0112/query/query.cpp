#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
typedef pair<int, int> pii;
const int MAXN = 5e4+5;

int logn[MAXN];

struct ST
{
    ll st[25][MAXN];
    inline void init(int len, ll *a)
    {
        for(int i = 1; i <= len; i++) st[0][i] = a[i];
        for(int j = 1; j <= 25; j++)
        {
            for(int i = 1; i+(1<<j)-1 <= len; i++)
            {
                st[j][i] = max(st[j-1][i], st[j-1][i+(1<<(j-1))]);
            }
        }
    }
    inline ll query(int l, int r)
    {
        int j = logn[r - l + 1];
        return max(st[j][l], st[j][r-(1<<j)+1]);
    }
}st;

int n, q;
ll a[MAXN];
ll pre[MAXN], suf[MAXN];

inline void solve()
{
    int L, R;
    ull ans = 0;
    scanf("%d%d", &L, &R);
    for(int i = 1; i <= n; i++)
    {
        ll tmp = 0xc0c0c0c0c0c0c0c0;
        for(int l = max(1, i-R+1); l <= i && l + L - 1 <= n; l++)
        {
            int rl = max(i, l+L-1), rr = min(l+R-1, n);
            tmp = max(tmp, st.query(rl, rr) + suf[l] - pre[n]);
        }
        // cout<<tmp<<endl;
        ans ^= (ull)tmp * (ull)i;
    }
    printf("%llu\n", ans);
}

int main()
{
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    logn[1] = 0;
    for(int i = 2; i <= MAXN-2; i++) logn[i] = logn[i>>1]+1;
    scanf("%d", &n);
    for(int i = 1; i <= n; i++) scanf("%lld", &a[i]), pre[i] = pre[i-1] + a[i];
    for(int i = n; i >= 1; i--) suf[i] = suf[i+1] + a[i];
    st.init(n, pre);
    scanf("%d", &q);
    for(; q--; ) solve();
    // cout<<st.query(1, 2)<<endl;


    return 0;
}
/*
4
2 4 -5 1
1
1 2

*/