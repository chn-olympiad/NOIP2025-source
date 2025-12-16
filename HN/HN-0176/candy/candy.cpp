#include<bits/stdc++.h>

using namespace std;

const int maxn = 1e5 + 5;

int n;
long long m, tot, ans;
pair<long long,long long> a[maxn];
pair<double, long long> b[maxn];

int main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin >> n >> m;
    tot = m;
    for(int i = 1; i <= n; i++){
       cin >> a[i].first >> a[i].second;
       b[i] = a[i];
       double x = a[i].first, y = a[i].second;
       b[i].first = (x + y) / 2;
    }
    sort(a + 1, a + n + 1);
    sort(b + 1, b + n + 1);
    int p1 = 1, p2 = 1;
    for(; p1 <= n && a[p1].first < b[p2].first; tot -= a[p1].first, ans++, p1++){
    }
    long long x = tot / b[p2].first;
    ans += x, tot -= x * b[p2].first;
    for(int i = 1; i < p1; i++){
        if(a[i].second <= tot) ans++, tot -= a[i].second;
    }
    for(int i = p1; i <= n; i++){
        if(a[i].first <= tot) ans++, tot -= a[i].second;
    }
    cout << ans;
    return 0;
}
//!noip@Nov29,2025:dream
