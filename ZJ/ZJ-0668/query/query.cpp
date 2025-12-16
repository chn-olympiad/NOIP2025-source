#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N = 10005 , inf = 0x3f3f3f3f;
int n , a[N] , pre[N] , mx[N][505][20];

struct sgt
{
    struct seg{int l , r , val;} s[N << 2];
    void build(int id , int l , int r)
    {
        s[id].l = l; s[id].r = r;
        if(l == r) return s[id].val = -inf , void();
        int mid = l + r >> 1;
        build(id << 1 , l , mid);
        build(id << 1 | 1 , mid + 1 , r);
    }
    inline void pushup(int id) {s[id].val = max(s[id].val , max(s[id << 1].val , s[id << 1 | 1].val));}
    void update(int id , int l , int r , int val)
    {
        if(s[id].l > r || s[id].r < l) return;
        if(s[id].l >= l && s[id].r <= l) return s[id].val = val , void();
        update(id << 1 , l , r , val); update(id << 1 | 1 , l , r , val);
        pushup(id);
    }
    int query(int id , int pos)
    {
        if(s[id].l == s[id].r) return s[id].val;
        int mid = s[id].l + s[id].r >> 1;
        if(pos > mid) return max(s[id].val , query(id << 1 | 1 , pos));
        else return max(s[id].val , query(id << 1 , pos));
    }
} S[1005];

signed main()
{
    freopen("query.in" , "r" , stdin);
    freopen("query.out" , "w" , stdout);
    scanf("%lld" , &n);
    for(int i = 1 ; i <= n ; i++) scanf("%lld" , &a[i]);
    for(int i = 1 ; i <= n ; i++) pre[i] = pre[i - 1] + a[i];
    for(int l = 1 ; l <= n ; l++) for(int len = 1 ; len <= n - l + 1 ; len++)
    {
        int r = l + len - 1 , sum = pre[r] - pre[l - 1];
        S[len].update(1 , l , r , sum);
    }
    for(int i = 1 ; i <= n ; i++) for(int j = n ; j ; j--)
    {
        mx[i][j][0] = S[j].query(1 , i);
        for(int k = 1 ; j + (1 << k) - 1 <= n ; k++) mx[i][j][k] = max(mx[i][j][k - 1] , mx[i][j + (1 << k - 1)][k - 1]);
    }
    int q; scanf("%lld" , &q);
    for(int i = 1 ; i <= q ; i++)
    {
        int l , r , k , ans = 0; cin >> l >> r;
        int len = __lg(r - l + 1);
        for(int j = 1 ; j <= n ; j++)
        {
            k = max(mx[j][l][len] , mx[j][r - (1 << len) + 1][len]);
            ans ^= 1ull * k * i;
        }
    }
}