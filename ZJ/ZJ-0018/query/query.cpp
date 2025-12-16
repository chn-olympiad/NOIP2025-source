#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long
struct Ds{
    vector<ll> vec;
    int tot;
    // int st[55], en[55], bel[2100], cnt;
    // ll pre[2100], suf[2100], a[55][55];
    ll st[15][2100];
    void init(vector<ll> &qwq){
        vec = qwq;
        tot = vec.size();
        for(int i = 1; i <= tot; i++)st[0][i] = vec[i-1];
        for(int i = 1; i < 15; i++){
            for(int j = 1; j + (1<<i) - 1 <= tot; j++){
                st[i][j] = max(st[i-1][j], st[i-1][j+(1<<i-1)]);
            }
        }
    }
    ll qry(int l, int r){
        int len = __lg(r-l+1);
        return max(st[len][l], st[len][r-(1<<len)+1]);
    }
}ds;
int n;
int a[10005];
ll s[10005];
int m;
pair<int, int> b[1050];
ll ans[10005][2100];//!!!
ull lastans[1050];
ll ans_[10005];
int q[10005], l, r;
vector<int> vec;
vector<ll> awa;
void solve(int L, int R){
    memset(ans, -0x3f, sizeof(ans));
    for(int i = 0; i + 1 < vec.size(); i++){
        memset(ans_, -0x3f, sizeof(ans_));
        int mn = vec[i], mx = vec[i+1] - 1;
        l = 1, r = 0;
        for(int j = 0; j <= n; j++){
            while(l <= r && q[l] < j-mx)l++;
            if(j >= mn){
                while(l <= r && s[j-mn] <= s[q[r]])r--;
                q[++r] = j-mn;
            }
            if(l <= r){
                ll v = s[j] - s[q[l]];
                for(int k = j-mn+1; k <= j; k++){
                    ans[k][i] = max(ans[k][i], v);
                }
            }
        }
        for(int j = mn; j <= n; j++){
            ll v = s[j];
            for(int k = max(1, j-mx+1); k <= j-mn+1; k++){
                for(int k_ = max(1, j-mx+1); k_ <= k; k_++){
                    ans[k][i] = max(ans[k][i], v-s[k_-1]);
                }
            }
        }
    }
    for(int j = L; j <= R; j++){
        for(int i = 0; i < awa.size(); i++){
            awa[i] = ans[j][i];
        }
        ds.init(awa);
        for(int i = 1; i <= m; i++){
            lastans[i] ^= (ull)j * (ull)ds.qry(b[i].first, b[i].second);
        }
    }
}
signed main(){
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin >> n;
    for(int i = 1; i <= n; i++)cin >> a[i], s[i] = s[i-1] + a[i];
    cin >> m;
    for(int i = 1; i <= m; i++)cin >> b[i].first >> b[i].second, vec.emplace_back(b[i].first), vec.emplace_back(b[i].second+1);
    vec.emplace_back(1);
    vec.emplace_back(n+1);
    sort(vec.begin(), vec.end());
    vec.erase(unique(vec.begin(), vec.end()), vec.end());
    awa.resize((int)vec.size()-1);
    for(int i = 1; i <= m; i++){
        b[i].first = lower_bound(vec.begin(), vec.end(), b[i].first) - vec.begin() + 1;
        b[i].second = lower_bound(vec.begin(), vec.end(), b[i].second + 1) - vec.begin();
    }
    solve(1, n);
    for(int i = 1; i <= m; i++){
        cout << lastans[i] << "\n";
    }
    return 0;
}