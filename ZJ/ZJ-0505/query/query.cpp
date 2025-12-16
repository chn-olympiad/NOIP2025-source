#include<cstdio>
#include<algorithm>
#include<cstring>
#define ll long long
#define ull unsigned long long
#define lr (rot << 1)
#define rr (rot << 1 | 1)
#define pr pair<ll, int>
using namespace std;
const int N = 5e4;
const ll INF = 1e18;
int n, q, a[N + 5];
ll sum[N + 5];
pr msum[(N << 2) + 5];
pr misum[(N << 2) + 5];
ll max2[(N << 2) + 5], t[(N << 2) + 5];
void build1(int rot, int l, int r)
{
    t[rot] = -INF;
    if(l == r)
    {
        misum[rot] = {sum[l], l};
        msum[rot] = {sum[l], l};
        return ;
    }
    int mid = l + r >> 1;
    build1(lr, l, mid);
    build1(rr, mid + 1, r);
    msum[rot] = max(msum[lr], msum[rr]);
    misum[rot] = min(misum[lr], misum[rr]);
    return ;
}
pr query1(int rot, int l, int r, int x, int y)
{
    if(x <= l && r <= y)
        return msum[rot];
    int mid = l + r >> 1;
    pr ans = {-INF, 0};
    if(x <= mid) ans = max(ans, query1(lr, l, mid, x, y));
    if(mid < y) ans = max(ans, query1(rr, mid + 1, r, x, y));
    return ans;
}
pr query1_(int rot, int l, int r, int x, int y)
{
    if(x <= l && r <= y)
        return misum[rot];
    int mid = l + r >> 1;
    pr ans = {INF, 0};
    if(x <= mid) ans = min(ans, query1_(lr, l, mid, x, y));
    if(mid < y) ans = min(ans, query1_(rr, mid + 1, r, x, y));
    return ans;
}
void push_down(int rot, int l, int r)
{
    if(t[rot] == -INF) return ;
    t[lr] = max(t[lr], t[rot]), t[rr] = max(t[rr], t[rot]);
    max2[lr] = max(max2[lr], t[rot]), max2[rr] = max(max2[rr], t[rot]);
    t[rot] = -INF;
    return ;
}
void change2(int rot, int l, int r, int x, int y, ll k)
{
    // if(k == -1)
    //     printf("%d %d %d %d %d %lld\n", rot, l, r, x, y, k);
    if(x <= l && r <= y)
    {
        t[rot] = max(t[rot], k);
        max2[rot] = max(max2[rot], k);
        return ;
    }
    int mid = l + r >> 1;
    push_down(rot, l, r);
    if(x <= mid) change2(lr, l, mid, x, y, k);
    if(mid < y) change2(rr, mid + 1, r, x, y, k);
    max2[rot] = max(max2[lr], max2[rr]);
    return ;
}
ll query2(int rot, int l, int r, int x)
{
    if(l == r)
        return max2[rot];
    push_down(rot, l, r);
    int mid = l + r >> 1;
    if(x <= mid) return query2(lr, l, mid, x);
    else return query2(rr, mid + 1, r, x);
}
ull change(ll x)
{
    ull ans = 0;
    ans += x;
    return ans;
}
int main()
{
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    scanf("%d", &n);
    for(int i = 1; i <= n; i++)
    {
        scanf("%d", &a[i]);
        sum[i] = sum[i - 1] + a[i];
    }
    build1(1, 0, n);
    scanf("%d", &q);
    int l, r;
    while(q--)
    {
    	for(int i = 1; i <= (N << 2); i++)
    		max2[i] = LONG_LONG_MIN;
        for(int i = 1; i <= (N << 2); i++)
            t[i] = -INF;
        scanf("%d%d", &l, &r);
        for(int i = 1; i <= n; i++)
        {
            pr x;
            if(i + l - 1 <= n)
            {
                x = query1(1, 0, n, i + l - 1, min(i + r - 1, n));
                change2(1, 1, n, i, x.second, sum[x.second] - sum[i - 1]);
                // printf("1)i=%d x={%lld,%d}\n", i, x.first, x.second);
                // printf("change(%d,%d,%lld)\n", i, x.second, sum[x.second] - sum[i - 1]);
            }
            if(i - l >= 0)
            {
                x = query1_(1, 0, n, max(i - r, 0), i - l);
                change2(1, 1, n, x.second + 1, i, sum[i] - sum[x.second]);
                // printf("2)i=%d x={%lld,%d}\n", i, x.first, x.second);
                // printf("change(%d,%d,%lld)\n", x.second + 1, i, sum[i] - sum[x.second]);
            }
        }
        ull ans = 0;
        for(int i = 1; i <= n; i++)
        {
            ll key = query2(1, 1, n, i);
            // printf("3)i=%d key=%lld ch=%llu\n", i, key, i * change(key));
            ans = ans ^ (i * change(key));
            // printf("i=%d ans=%llu\n", i, ans);
        }
        printf("%llu\n", ans);
    }
    return 0;
}
