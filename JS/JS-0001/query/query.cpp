#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
typedef pair <int, int> pii;
typedef pair <ll, ll> pll;
typedef long double ld;
const int MOD = 998244353;
#define len(x) ((int)((x).size()))
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()

struct SGTmin{
    int sz;
    vector <ll> val;
    SGTmin () {}
    SGTmin (int _sz){
        sz = _sz;
        val.resize(_sz << 2, 1e18);
    }
    void build(int s, int t, int p, vector <ll> &a){
        if (s + 1 == t){
            val[p] = a[s];
            return ;
        }
        int mid = s + t >> 1;
        build(s, mid, p << 1, a);
        build(mid, t, p << 1 | 1, a);
        val[p] = min(val[p << 1], val[p << 1 | 1]);
    }
    SGTmin (int _sz, vector <ll> &a){
        sz = _sz;
        val.resize(_sz << 2);
        build(0, _sz, 1, a);
    }
    void build(int s, int t, int p, ll *a){
        if (s + 1 == t){
            val[p] = a[s];
            return ;
        }
        int mid = s + t >> 1;
        build(s, mid, p << 1, a);
        build(mid, t, p << 1 | 1, a);
        val[p] = min(val[p << 1], val[p << 1 | 1]);
    }
    SGTmin (int _sz, ll *a){
        sz = _sz;
        val.resize(_sz << 2);
        build(0, _sz, 1, a);
    }
    ll _get(int l, int r, int s, int t, int p){
        if (l <= s and r >= t) return val[p];
        int mid = s + t >> 1;
        ll res = 1e18;
        if (l < mid) res = min(res, _get(l, r, s, mid, p << 1));
        if (r > mid) res = min(res, _get(l, r, mid, t, p << 1 | 1));
        return res;
    }
    ll get(int l, int r){
        if (l < 0) l = 0;
        if (r > sz) r = sz;
        if (l >= r) return 1e18;
        return _get(l, r, 0, sz, 1);
    }
};
struct SGTmax{
    int sz;
    vector <ll> val;
    SGTmax () {}
    SGTmax (int _sz){
        sz = _sz;
        val.resize(_sz << 2, -1e18);
    }
    void build(int s, int t, int p, vector <ll> &a){
        if (s + 1 == t){
            val[p] = a[s];
            return ;
        }
        int mid = s + t >> 1;
        build(s, mid, p << 1, a);
        build(mid, t, p << 1 | 1, a);
        val[p] = max(val[p << 1], val[p << 1 | 1]);
    }
    SGTmax (int _sz, vector <ll> &a){
        sz = _sz;
        val.resize(_sz << 2);
        build(0, _sz, 1, a);
    }
    void build(int s, int t, int p, ll *a){
        if (s + 1 == t){
            val[p] = a[s];
            return ;
        }
        int mid = s + t >> 1;
        build(s, mid, p << 1, a);
        build(mid, t, p << 1 | 1, a);
        val[p] = max(val[p << 1], val[p << 1 | 1]);
    }
    SGTmax (int _sz, ll *a){
        sz = _sz;
        val.resize(_sz << 2);
        build(0, _sz, 1, a);
    }
    ll _get(int l, int r, int s, int t, int p){
        if (l <= s and r >= t) return val[p];
        int mid = s + t >> 1;
        ll res = -1e18;
        if (l < mid) res = max(res, _get(l, r, s, mid, p << 1));
        if (r > mid) res = max(res, _get(l, r, mid, t, p << 1 | 1));
        return res;
    }
    ll get(int l, int r){
        if (l < 0) l = 0;
        if (r > sz) r = sz;
        if (l >= r) return -1e18;
        return _get(l, r, 0, sz, 1);
    }
};

int n;
int a[50005];
ll sum[50005];

int q;
int l[1024], r[1024];


namespace phase1{
    ull final[1024];
    vector <pii> queries;
    ll tmp[50005];
    vector <ll> ans[50005];

    void main(){
        SGTmin sgt1(n + 1, sum);
        SGTmax sgt2(n + 1, sum);

        vector <int> keypoint;
        for (int i = 0; i < q; i++){
            keypoint.push_back(l[i]);
            keypoint.push_back(r[i]);
        }

        sort(all(keypoint));
        keypoint.erase(unique(all(keypoint)), keypoint.end());

        for (int i = 0; i < len(keypoint) - 1; i++){
            for (int p = keypoint[i]; p < keypoint[i + 1];){
                int nxt = min(keypoint[i + 1], 2 * p);
                for (int j = 0; j < q; j++){
                    if (p >= l[j] and nxt <= r[j]){
                        queries.push_back({p, nxt});
                        break;
                    }
                }
                p = nxt;
            }
        }

        for (int i = 0; i < n; i++) ans[i].resize(len(queries));

        for (int i = 0; i < len(queries); i++){
            int L = queries[i].first, R = queries[i].second;
            for (int j = 0; j <= n - L; j++){
                tmp[j] = max(sgt2.get(j + L, j + R) - sum[j], sum[j + L] - sgt1.get(j - R + L + 1, j + 1));
            }
            SGTmax sgt(n - L + 1, tmp);
            for (int j = 0; j < n; j++){
                ans[j][i] = sgt.get(j - L + 1, j + 1);
            }
        }

        for (int i = 0; i < n; i++){
            SGTmax sgt(len(queries), ans[i]);
            for (int j = 0; j < q; j++){
                int L = lower_bound(all(queries), pii{l[j], -1}) - queries.begin();
                int R = lower_bound(all(queries), pii{r[j], -1}) - queries.begin();
                final[j] ^= (ull)((i + 1) * sgt.get(L, R));
            }
        }

        for (int i = 0; i < q; i++) cout << final[i] << "\n";
    }
}
namespace phase2{
    ll tmp[50005];
    ll ans[50005];

    void main(){
        SGTmin sgt1(n + 1, sum);
        SGTmax sgt2(n + 1, sum);

        int cnt = 0;
        for (int i = 0; i < q; i++){
            for (int j = 0; j < n; j++) ans[j] = -1e9;
            for (int p = l[i]; p < r[i];){
                cnt++;
                int nxt = min(2 * p, r[i]);
                int L = p, R = nxt;
                for (int j = 0; j <= n - L; j++){
                    tmp[j] = max(sgt2.get(j + L, j + R) - sum[j], sum[j + L] - sgt1.get(j - R + L + 1, j + 1));
                }
                SGTmax sgt(n - L + 1, tmp);
                for (int j = 0; j < n; j++){
                    ans[j] = max(ans[j], sgt.get(j - L + 1, j + 1));
                }
                p = nxt;
            }
            ull tmp = 0;
            for (int j = 0; j < n; j++) tmp ^= (ull)((j + 1) * ans[j]);
            cout << tmp << "\n";
        }
    }
}
namespace phase3{
    ll tmp[50005];
    void main(){
        for (int i = 0; i < q; i++){
            int L = l[i];
            for (int j = 0; j <= n - L; j++){
                tmp[j] = sum[j + L] - sum[j];
            }
            SGTmax sgt(n - L + 1, tmp);
            ull tmp = 0;
            for (int j = 0; j < n; j++){
                tmp ^= (ull)((j + 1) * sgt.get(j - L + 1, j + 1));
            }
            cout << tmp << "\n";
        }
    }
}

int main(){
    assert(freopen("query.in", "r", stdin));
    assert(freopen("query.out", "w", stdout));

    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);

    cin >> n;
    for (int i = 0; i < n; i++) cin >> a[i];
    for (int i = 0; i < n; i++) sum[i + 1] = sum[i] + a[i];

    cin >> q;

    for (int i = 0; i < q; i++){
        cin >> l[i] >> r[i];
        r[i]++;
    }

    bool A = 1;
    for (int i = 0; i < q; i++){
        if (l[i] + 1 < r[i]) {A = 0; break;} 
    }
    bool DE = 1;
    for (int i = 0; i < q; i++){
        if (4 * l[i] < r[i]) {DE = 0; break;}
    }
    if (A) phase3::main();
    else if (DE) phase2::main();
    else phase1::main();

    return 0;
}
// chennie bless me