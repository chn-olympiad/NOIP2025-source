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

bool cmp(int x, int y){ return x > y; }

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

int bound0(vector<int> v, int now){ // the fist < now, index
    int l = 1, r = v.size() - 1, idx = 0;
    while(l <= r){
        int mid = (l + r) >> 1;
        if(v[mid] < now){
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

void solve(){
    int n, m;
    cin >> n >> m;
    vector<int> a(n + 1);
    rep(i, 1, n) cin >> a[i];
    vector<int> ans(n + 1, 0);
    sort((++a.begin()), a.end(), cmp);
    rep(i, 1, n){
        // cout << a[i] << endl;
        if(a[i] == a[i - 1]){
            ans[i] = ans[i - 1];
            continue;
        } 
        int val = a[i] / 2;
        int idx = bound(a, val);
        // cout << idx << endl;
        // if(idx == 0) continue;
        if(idx == 0) idx = n + 1;
        if(a[i] % 2){
            // cout << a[i] << endl;
            // if(a[i] <= a[idx] + a[idx - 1]) continue;
            int now = a[i] - a[idx - 1];
            if(now <= 0) continue;
            int iidx = bound0(a, now);
            if(iidx == 0){
                ans[i] = 1;
            }else{
                if(iidx < idx) iidx = idx;
                ans[i] = qpow(2, (n - iidx + 1));
            }
            int kans = 0;
            rep(j, 0, idx - i - 2){
                int aaans = 1;
                int m0 = m;
                m0 -= j + 2;
                if(m0 <= (i - 1) * 2) aaans *= C(m0 - (i - 1), i - 1), aaans %= mod;
                else aaans = 0;
                kans += aaans * C(j, idx - i - 2);
                kans %= mod;
            }
            ans[i] *= kans;
            ans[i] %= mod;
        }else{
            if(idx != n + 1 && a[idx] == val){
                
                continue;
            }
            int now = a[i] - a[idx - 1];
            if(now <= 0) continue;
            int iidx = bound0(a, now);
            if(iidx == 0){
                ans[i] = 1;
            }else{
                if(iidx < idx) iidx = idx;
                ans[i] = qpow(2, (n - iidx + 1));
            }
            int kans = 0;
            rep(j, 0, idx - i - 2){
                int aaans = 1;
                int m0 = m;
                m0 -= j + 2;
                if(m0 <= (i - 1) * 2) aaans *= C(m0 - (i - 1), i - 1), aaans %= mod;
                else aaans = 0;
                kans += aaans * C(j, idx - i - 2);
                kans %= mod;
            }
            ans[i] *= kans;
            ans[i] %= mod;
        }
    }
    int aans = qpow(2, n);
    rep(i, 1, n){
        // cout << ans[i] << " ";
        aans -= ans[i];
        aans += mod;
        aans %= mod;
    }
    // cout << endl;
    cout << aans << endl;
}

i32 main(){
    FRE("sale");
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    times[0] = 1;
    times[1] = 1;
    rep(i, 2, 200000){
        times[i] = times[i - 1] * i;
        times[i] %= mod;
    }
    int c, T;
    cin >> c >> T;
    while(T--) solve();
    return 0;
}

/*
g++ sale.cpp -O2 -std=c++14 -static -Wall -Wextra -o sale

AFOed
Goodbye, OI

zuo le 3.5h
yi dian yong dou mei you 
zui cha de yi ci NOIP
*/