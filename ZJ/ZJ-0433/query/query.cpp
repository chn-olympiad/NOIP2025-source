#include<bits/stdc++.h>
#define int long long
#define x first 
#define y second
using namespace std;

const int N = 1e5 + 5;
typedef pair<int, int> PII;

int n, q, a[N], s[N], k[N], f[N];
int kp[35][N];

inline int read() {
    int x = 0, f = 1; char c = getchar();
    while(c < '0' || c > '9') {if(c == '-') f = -1; c = getchar();}
    while(c >= '0' && c <= '9') x = (x << 3) + (x << 1) + c - '0', c = getchar();
    return x * f;
}

signed main() {
    // int START_TIME = clock();
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    n = read();
    for(int i = 1; i <= n; i++) a[i] = read(), s[i] = s[i - 1] + a[i];
    q = read();
    vector<PII> Q;
    bool flg1 = 1, flg2 = 1;
    for(int i = 1; i <= q; i++) {
        int l = read(), r = read();
        Q.emplace_back(l, r);
        if(l != r) flg1 = 0;
        if(r > 32) flg2 = 0;
    }
    if(flg1 || n <= 3000) {
        deque<int> q;
        for(PII u : Q) {
            int l = u.x, r = u.y;
            for(int i = 1; i <= n; i++) k[i] = INT_MIN;
            for(int len = l; len <= r; len++) {
                for(int i = 1; i <= n; i++) f[i] = INT_MIN;
                for(int i = 1; i <= n - len + 1; i++) f[i] = s[i + len - 1] - s[i - 1];
                for(int i = 1; i <= n; i++) {
                    while(!q.empty() && q.front() < i - len + 1) q.pop_front();
                    while(!q.empty() && f[q.back()] < f[i]) q.pop_back();
                    q.push_back(i);
                    k[i] = max(k[i], f[q.front()]);
                }
                while(!q.empty()) q.pop_back();
            }
            unsigned long long res = 0;
            for(int i = 1; i <= n; i++) res ^= (unsigned long long)(i) * k[i];
            cout << res << endl;
        }
    }
    else if(flg2) {
        deque<int> q;
        for(int i = 1; i <= n; i++) for(int j = 1; j <= 32; j++) kp[j][i] = INT_MIN;
        for(int len = 1; len <= 32; len++) {
            for(int i = 1; i <= n; i++) f[i] = INT_MIN;
            for(int i = 1; i <= n - len + 1; i++) f[i] = s[i + len - 1] - s[i - 1];
            for(int i = 1; i <= n; i++) {
                while(!q.empty() && q.front() < i - len + 1) q.pop_front();
                while(!q.empty() && f[q.back()] < f[i]) q.pop_back();
                q.push_back(i);
                kp[len][i] = max(kp[len][i], f[q.front()]);
            }
            while(!q.empty()) q.pop_back();
        }
        for(PII u : Q) {
            int l = u.x, r = u.y;
            for(int i = 1; i <= n; i++) {
                k[i] = INT_MIN;
                for(int j = l; j <= r; j++) k[i] = max(k[i], kp[j][i]);
            }
            unsigned long long res = 0;
            for(int i = 1; i <= n; i++) res ^= (unsigned long long)(i) * k[i];
            cout << res << endl;
        }
    }
    // cerr << 1.0 * (clock() - START_TIME) / CLOCKS_PER_SEC << endl;
    return 0;
}