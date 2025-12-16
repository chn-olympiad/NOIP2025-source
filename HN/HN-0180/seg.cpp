#include <bits/stdc++.h>

using namespace std;
using ll = long long;
using pii = pair<ll,ll>;

const ll kMaxN = 1e5 + 7;

ll num[kMaxN];

struct SEG{
    ll tree[kMaxN * 4];
    void pushup(ll p){
        tree[p] = tree[p << 1] + tree[p << 1 | 1];
    }
    void build(ll s , ll t , ll p){
        if(s == t) {
            tree[p] = num[s];
            return;
        }
        ll mid = (s + t) >> 1;
        build(s , mid , p << 1);
        build(mid + 1 , t , p << 1 | 1);
        return;
    }
}