#include <bits/stdc++.h>
#define re register
#define fst first
#define snd second
#define int long long
#define ull unsigned long long
#define chmax(a,b) (a = max(a,b))

using namespace std;

typedef pair<int,int> pii;
const int N = 5e4 + 10,M = 24;
const int inf = (int)(1e18) + 10;
int n,q;
int arr[N],sum[N];
pii Q[N];

inline int read(){
    int r = 0,w = 1;
    char c = getchar();
    while (c < '0' || c > '9'){
        if (c == '-') w = -1;
        c = getchar();
    }
    while (c >= '0' && c <= '9'){
        r = (r << 1) + (r << 3) + (c ^ 48);
        c = getchar();
    }
    return r * w;
}

namespace Sub1{
    int lg[N],res[N];

    inline bool check(){
        for (re int i = 1;i <= q;i++){
            if (Q[i].fst <= n / 2) return false;
        } return true;
    }

    struct{
        #define pot(x) (1 << (x))

        int dp1[N][M],dp2[N][M];

        inline void build(){
            for (re int i = 2;i <= n + 1;i++) lg[i] = lg[i >> 1] + 1;
            for (re int i = 0;i <= n;i++) dp1[i][0] = dp2[i][0] = sum[i];
            for (re int j = 1;j <= lg[n + 1];j++){
                for (re int i = 0;i + pot(j) - 1 <= n;i++){
                    dp1[i][j] = min(dp1[i][j - 1],dp1[i + pot(j - 1)][j - 1]);
                    dp2[i][j] = max(dp2[i][j - 1],dp2[i + pot(j - 1)][j - 1]);
                }
            }
        }

        inline int querymin(int l,int r){
            int x = lg[r - l + 1];
            return min(dp1[l][x],dp1[r - pot(x) + 1][x]);
        }

        inline int querymax(int l,int r){
            int x = lg[r - l + 1];
            return max(dp2[l][x],dp2[r - pot(x) + 1][x]);
        }

        #undef pot
    }T;

    inline void solve(){
        T.build();
        for (re int i = 1,l,r;i <= q;i++){
            ull ans = 0;
            l = Q[i].fst,r = Q[i].snd;
            for (re int j = 1;j <= n;j++) res[j] = -inf;
            for (re int j = n;j;j--){
                if (n - j + 1 > r) break;
                chmax(res[j],sum[n] - T.querymin(n - r,min(n - l,j - 1)));
            }
            for (re int j = 1;j <= n;j++){
                if (j > r) break;
                chmax(res[j],T.querymax(max(l,j),r));
            }
            // for (re int j = 1;j <= n;j++) assert(res[j] > -inf);
            for (re int j = 1;j <= n;j++) ans ^= (1ull * j * res[j]);
            // for (re int j = l;j <= r;j++) cout << sum[j] << " "; cout << "\n";
            // for (re int j = 1;j <= n;j++) cout << res[j] << " "; cout << "\n";
            printf("%llu\n",ans);
        }
    }
}

namespace Sub2{
    int c[N],id[N];
    vector<vector<int>> mp;

    struct{
        #define ls(u) (u << 1)
        #define rs(u) (u << 1 | 1)
        #define mid (tr[u].l + tr[u].r >> 1)

        struct node{
            int l,r;
            int Max,tag;
        }tr[N << 2];

        inline void calc(int u,int k){ chmax(tr[u].Max,k); chmax(tr[u].tag,k); }
        inline void pushup(int u){ tr[u].Max = max(tr[ls(u)].Max,tr[rs(u)].Max); }

        inline void pushdown(int u){
            if (tr[u].tag > -inf){ calc(ls(u),tr[u].tag); calc(rs(u),tr[u].tag); }
            tr[u].tag = -inf;
        }

        inline void build(int u,int l,int r){
            tr[u] = {l,r,-inf,-inf};
            if (l == r) return;
            build(ls(u),l,mid); build(rs(u),mid + 1,r);
        }

        inline void modify(int u,int l,int r,int k){
            if (l <= tr[u].l && tr[u].r <= r) return calc(u,k);
            pushdown(u);
            if (l <= mid) modify(ls(u),l,r,k);
            if (r > mid) modify(rs(u),l,r,k);
            pushup(u);
        }

        inline int query(int u,int x){
            if (tr[u].l == tr[u].r) return tr[u].Max;
            pushdown(u);
            if (x <= mid) return query(ls(u),x);
            else return query(rs(u),x);
        }

        #undef ls
        #undef rs
        #undef mid
    }T;

    inline void solve(){
        for (re int i = 1;i <= q;i++) c[Q[i].fst]++,c[Q[i].snd + 1]--;
        for (re int i = 1;i <= n;i++) c[i] += c[i - 1];
        mp.resize(n + 3);
        for (re int len = 1,t = 0;len <= n;len++){
            if (!c[len]) continue;
            id[len] = t++; T.build(1,1,n);
            // cerr << len << ":\n";
            // for (re int i = len;i <= n;i++) cerr << i - len + 1 << " " << i << " " << sum[i] - sum[i - len] << " ???\n";
            for (re int i = len;i <= n;i++) T.modify(1,i - len + 1,i,sum[i] - sum[i - len]);
            for (re int i = 1;i <= n;i++) mp[i].push_back(T.query(1,i));
            // for (re int i = 1;i <= n;i++) cerr << i << " " << len << " " << mp[i][len] << " !!!\n";
        }
        for (re int i = 1,l,r;i <= q;i++){
            ull ans = 0;
            l = Q[i].fst,r = Q[i].snd;
            for (re int j = 1;j <= n;j++){
                int Max = -inf;
                for (re int k = l;k <= r;k++) chmax(Max,mp[j][id[k]]);
                ans ^= (1ull * j * Max);
                // cerr << j << " " << Max << " " << tmp << " ???\n";
            } printf("%llu\n",ans);
        }
    }
}

signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    n = read();
    for (re int i = 1;i <= n;i++) sum[i] = sum[i - 1] + (arr[i] = read());
    q = read();
    for (re int i = 1;i <= q;i++) Q[i].fst = read(),Q[i].snd = read();
    Sub2::solve(); return 0;
    if (Sub1::check()) Sub1::solve();
    else Sub2::solve();
    return 0;
}

/*
4
2 4 -5 1
1
3 4

4
2 4 -5 1
1
1 2

*/