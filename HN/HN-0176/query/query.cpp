#include<bits/stdc++.h>

using namespace std;
using ull = unsigned long long;

const int maxn = 5e4 + 5;

int n, q, L, R, a[maxn];
ull s[maxn], tr[maxn * 4], k[maxn];

void B(int i, int l, int r){
    if(l == r){
        tr[i] = a[l];
        return;
    }
    int mid = (l + r) / 2;
    B(i * 2, l, mid), B(i * 2 + 1, mid + 1, r);
    tr[i] = max(tr[i * 2], tr[i * 2 + 1]);
}

long long Q(int i, int l, int r, int ql, int qr){
    if(l > qr || r < ql) return -1e10;
    if(l >= ql && r <= qr) return tr[i];
    int mid = (l + r) / 2;
    return max(Q(i * 2, l, mid, ql, qr), Q(i * 2 + 1, mid + 1, r, ql, qr));
}

int main(){
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    cin >> n;
    for(int i = 1; i <= n; i++){
        cin >> a[i];
        s[i] = s[i - 1] + a[i];
    }
    fill(tr + 1, tr + n * 4 + 1, -1e10);
    B(1, 1, n);
    cin >> q;
    while(q--){
        cin >> L >> R;
        ull ans = -1;
        for(int i = 1; i <= n; i++){
            k[i] = -1e10;
            for(int j = i; j >= 1; j--){
                if(i - j + 1 > R) break;
                int l = i - j + 1, r1 = min(l + L - 1, n), r2 = min(l + R - 1, n);
                ull w = Q(1, 1, n, r1, r2) - s[l - 1];
                k[i] = max(k[i], w);
            }
            ull v = i * k[i];
            if(ans == -1) ans = v;
            else ans = ans ^ v;
        }
        string s = "";
        for(; ans; s += (ans % 10 + '0'), ans /= 10){
        }
        for(int i = s.size() - 1; i >= 0; i--){
            cout << s[i];
        }
        cout << '\n';
    }
    return 0;
}
