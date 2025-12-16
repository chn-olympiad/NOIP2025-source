#include <bits/stdc++.h>

using ll = long long;
using ull = unsigned long long;
const int N = 5e4 + 5, B = 100;
int n, q[N], ql, qr;
ll a[N], s[N], ma[N / B + 1][N], an[N];

inline ll sum(int l, int r) {
    return s[r] - s[l - 1];
}

inline int Bl(int i) {
    return (i - 1) * B + 1;
}

inline int Br(int i) {
    return std::min(i * B, n);
}

inline int getid(int i) {
    return (i - 1) / B + 1;
}

void gen(ll *tp, int k) {
    ql = 1;
    qr = 0;
    for (int i = 1; i <= n; ++ i) {
        while (ql <= qr && q[ql] <= i - k) {
            ++ ql;
        }
        if (i + k - 1 <= n) {
            while (ql <= qr && sum(q[qr], q[qr] + k - 1) <= sum(i, i + k - 1)) {
                -- qr;
            }
            ++ qr;
            q[qr] = i;
        }
        tp[i] = std::max(tp[i], sum(q[ql], q[ql] + k - 1));
    }
    return;
}

void solve(int L, int R) {
    int lk = getid(L), rk = getid(R);
    memset(an, 0x80, sizeof(an));
    if (lk == rk) {
        for (int i = L; i <= R; ++ i) {
            gen(an, i);
        }
        return;
    }

    for (int i = L; i <= Br(lk); ++ i) {
        gen(an, i);
    }
    for (int i = lk + 1; i < rk; ++ i) {
        for (int j = 1; j <= n; ++ j) {
            an[j] = std::max(an[j], ma[i][j]);
        }
    }
    for (int i = Bl(rk); i <= R; ++ i) {
        gen(an, i);
    }
    return;
}

int main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);

    scanf("%d", &n);
    for (int i = 1; i <= n; ++ i) {
        scanf("%lld", &a[i]);
        s[i] = s[i - 1] + a[i];
    }

    for (int k = 1; Bl(k) <= n; ++ k) {
        memset(ma[k], 0x80, sizeof(ma[k]));
        for (int i = Bl(k); i <= Br(k); ++ i) {
            gen(ma[k], i);
        }
    }

    int Q;
    scanf("%d", &Q);
    while (Q --) {
        int L, R;
        scanf("%d%d", &L, &R);
        solve(L, R);
        ull ans = 0;
        for (int i = 1; i <= n; ++ i) {
            ans ^= an[i] * i;
        }
        printf("%llu\n", ans);
    }
    return 0;
}

/*
#include <bits/stdc++.h>

using ll = long long;
using ull = unsigned long long;
const int N = 5e4 + 5, B = 200;
int n, q[N], ql, qr;
ll a[N], s[N], ma[(N / B + 1) * 4][N], an[N];

inline ll sum(int l, int r) {
    return s[r] - s[l - 1];
}

inline int Bl(int i) {
    return (i - 1) * B + 1;
}

inline int Br(int i) {
    return std::min(i * B, n);
}

inline int getid(int i) {
    return (i - 1) / B + 1;
}

void gen(ll *tp, int k) {
    ql = 1;
    qr = 0;
    for (int i = 1; i <= n; ++ i) {
        while (ql <= qr && q[ql] <= i - k) {
            ++ ql;
        }
        if (i + k - 1 <= n) {
            while (ql <= qr && sum(q[qr], q[qr] + k - 1) <= sum(i, i + k - 1)) {
                -- qr;
            }
            ++ qr;
            q[qr] = i;
        }
        tp[i] = std::max(tp[i], sum(q[ql], q[ql] + k - 1));
    }
    return;
}

void query(int o, int l, int r, int L, int R) {
    if (r < L || R < l) {
        return;
    }
    if (L <= l && r <= R) {
        for (int i = 1; i <= n; ++ i) {
            an[i] = std::max(an[i], ma[o][i]);
        }
        return;
    }

    int mid = l + (r - l) / 2;
    query(o << 1, l, mid, L, R);
    query(o << 1 | 1, mid + 1, r, L, R);
    return;
}

void solve(int L, int R) {
    int lk = getid(L), rk = getid(R);
    memset(an, 0x80, sizeof(an));
    if (lk == rk) {
        for (int i = L; i <= R; ++ i) {
            gen(an, i);
        }
        return;
    }

    for (int i = L; i <= Br(lk); ++ i) {
        gen(an, i);
    }
    query(1, 1, getid(n), lk + 1, rk - 1);
    for (int i = Bl(rk); i <= R; ++ i) {
        gen(an, i);
    }
    return;
}

void build(int o, int l, int r) {
    if (l == r) {
        memset(ma[o], 0x80, sizeof(ma[o]));
        for (int i = Bl(l); i <= Br(l); ++ i) {
            gen(ma[o], i);
        }
        return;
    }

    int mid = l + (r - l) / 2;
    build(o << 1, l, mid);
    build(o << 1 | 1, mid + 1, r);
    for (int i = 1; i <= n; ++ i) {
        ma[o][i] = std::max(ma[o << 1][i], ma[o << 1 | 1][i]);
    }
    return;
}

int main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);

    scanf("%d", &n);
    for (int i = 1; i <= n; ++ i) {
        scanf("%lld", &a[i]);
        s[i] = s[i - 1] + a[i];
    }
    build(1, 1, getid(n));

    int Q;
    scanf("%d", &Q);
    while (Q --) {
        int L, R;
        scanf("%d%d", &L, &R);
        solve(L, R);
        ull ans = 0;
        for (int i = 1; i <= n; ++ i) {
            ans ^= an[i] * i;
        }
        printf("%llu\n", ans);
    }
    return 0;
}
*/
