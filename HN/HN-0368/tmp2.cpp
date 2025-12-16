#include <bits/stdc++.h>

using namespace std;

const int kMaxN = 1e5 + 5, kMaxM = 2e5 + 5;

int val[kMaxN], rnd[kMaxN], siz[kMaxN], lc[kMaxN], rc[kMaxN];

#define Size(u) (u ? siz[u] : 0)

void PushUp(int u) {
    siz[u] = Size(lc[u]) + Size(rc[u]) + 1;
}

void Split(int u, int &x, int &y, int k) {
    if (val[u] <= k) {
        Split(rc[u], rc[x], y, k);
    } else {
        Split(lc[u], x, lc[y], k);
    }
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0);
    
    return 0;
}