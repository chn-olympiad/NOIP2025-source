#include<bits/stdc++.h>
#define ll long long
#define ull unsigned ll
#define ft first
#define sd second
#define pii pair<int, int>
#define pll pair<ll, ll>
using namespace std;
int n, q;
ll a[50005];
ll sum[50005];
ll mx1[3005][3005];
ll st[3005][3005][13];
int lg[50005];
int len[3005];
ll qry(ll x, ll y) {
    return sum[y] - sum[x - 1];
}
void brute() {
    memset(mx1, -1, sizeof(mx1));
    memset(st, -1, sizeof(st));
    for(int i = 2; i <= n; i++) {
        lg[i] = lg[i / 2] + 1;
    }
    for(int i = 1; i <= n; i++) {
        len[i] = n - i + 1;
        mx1[i][0] = LLONG_MIN;
        for(int j = 1; j <= len[i]; j++) {
            mx1[i][j] = max(mx1[i][j - 1], qry(i, i + j - 1));
            //cout << mx1[i][j] << " ";
            st[i][j][0] = qry(i, i + j - 1);
            //cout << "st[" << i << "][" << j << "][2 ^ " << 0 << "] = " << st[i][j][0] << endl;
        }
        //cout << endl;
        for(int j = 1; j <= lg[len[i]]; j++) {
            for(int k = 1; k + (1 << j) - 1 <= len[i]; k++) {
                st[i][k][j] = max(st[i][k][j - 1], st[i][k + (1 << (j - 1))][j - 1]);
                //cout << "st[" << i << "][" << k << "][2 ^ " << j << "] = " << st[i][k][j] << endl;
            }
        }
        //cout << endl;
    }
    cin >> q;
    while(q--) {
        int l, r;
        cin >> l >> r;
        ull ans = 0;
        for(int i = 1; i <= n; i++) {
            ll res = LLONG_MIN;
            //cout << "for " << i << endl;
            for(int j = i; j >= 1 && j + r - 1 >= i; j--) {
                int L = max(min(j + l - 1, n), i), R = max(min(j + r - 1, n), i);
                //cout << "\t" << j << " to [" << L << ", " << R << "], ";
                int lid = L - j + 1, rid = R - j + 1;
                int _len = rid - lid + 1;
                int lgl = lg[_len];
                //cout << "id is from [" << lid << ", " << rid << "], len = " << _len << ", log2(len) = " << lgl << endl;
                ll val = max(st[j][lid][lgl], st[j][rid - (1 << lgl) + 1][lgl]);
                //cout << "val = max(st[" << j << "][" << lid << "][" << lgl << "], st[" << j << "][" << rid - (1 << lgl) + 1 << "][" << lgl << "]" << ") = " << val << endl;
                res = max(res, val);
            }
            ans ^= (ull)i * (ull)res;
        }
        cout << ans << endl;
    }
}
int main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin >> n;
    for(int i = 1; i <= n; i++) {
        cin >> a[i];
        sum[i] = sum[i - 1] + a[i];
    }
    if(n <= 3000) {
        brute();
    }
    return 0;
}
