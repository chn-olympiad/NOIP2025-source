#include<bits/stdc++.h>
#define rep(i, l, r) for(int i = (l); i <= (r); i++)
#define per(i, l, r) for(int i = (l); i >= (r); i--)
#define int long long
#define pb emplace_back
#define FRE(s) freopen(s".in", "r", stdin), freopen(s".out", "w", stdout);
// #define endl '\n'
using namespace std;
using pii = pair<int, int>;
using i32 = int32_t;
using i64 = int64_t;
const int mod = 998244353;

int times[200010];

int bound(vector<int> v, int now){ // the fist <= now, index
    int l = 1, r = v.size() - 1, idx = 0;
    while(l <= r){
        int mid = (l + r) >> 1;
        if(v[mid] <= now){
            idx = mid, r = mid - 1;
        }else{
            l = mid + 1;
        }
    }
    return idx;
}

int qpow(int x, int y){
    int ans = 1;
    while(y != 0){
        if(y & 1) ans *= x, ans %= mod;
        x = x * x, x %= mod;
        y = (y >> 1);
    }
    return ans;
}

int C(int x, int y){
    int ans = times[y] * qpow(times[x], mod - 2);
    ans %= mod;
    ans *= qpow(times[y - x], mod - 2);
    ans %= mod;
    return ans;
}

i32 main(){
    FRE("tree");
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int t;
    cin >> t;
    while(t--){
        int n, m;
        cin >> n >> m;
        rep(i, 1, n - 1){
            int k;
            cin >> k;
        }
        cout << n + 1 << endl;
    }
    return 0;
}

/*
g++ tree.cpp -O2 -std=c++14 -static -Wall -Wextra -o tree

AFOed2
Goodbye, OI
*/