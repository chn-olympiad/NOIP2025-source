#include<bits/stdc++.h>
#define maxn 50005
#define ll long long

int n, q;
int a[maxn];

unsigned ll val(int l, int r){
    unsigned ll res = 0;
    for(int i = l; i  <= r; i++) res += a[i];
    return res;
}

int main(){
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    scanf("%d", &n);
    for(int i = 1; i <= n; i++) scanf("%d", &a[i]);
    scanf("%d", &q);
    while(q--){
        int L, R;
        scanf("%d%d", &L, &R);
        unsigned ll ans = 0;
        for(int i = 1; i <= n; i++){
            unsigned ll cur = 0;
            for(int len = L; len <= R; len++){
                for(int l = std::max(0, i - len + 1); l <= i; l++){
                    int r = l + len - 1;
                    cur = std::max(cur, val(l, r));
                }
            }
            ans ^= i * cur;
        }
        std::cout << ans << "\n";
    }
}