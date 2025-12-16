#include <iostream>
#include <vector>
#include <utility>
#include <algorithm>
#include <cmath>
using namespace std;
typedef pair<long, long> pll;
long long n, m;
vector<pll> x;
pll g;
long long t[2];
long long mx;
bool flag = 0;
bool cmp(pll a, pll b){
    return a.first + a.second <= b.first + b.second;
}
int main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin >> n >> m;
    x.resize(n, g);
    for (int i = 0; i < n; i ++){
        cin >> x[i].first >> x[i].second;
    }
    long long ans = 0;
    
    sort(x.begin(), x.end(), cmp);
    t[0] = x[0].first, t[1] = x[0].second;
    int c = 0;
    while (m >= t[c]){
        m -= t[c];
        ans ++;
        c = 1 - c;
    }
    ans --;
    c = 1 - c;
    t[c] += m;
    sort(x.begin(), x.end());
    int i = 0;
    while (t[c] >= x[i].first){
        flag = 1;
        t[c] -= x[i].first;
        i ++;
        ans ++;
    }
    ans += (int)(!flag);
    cout << ans << endl;
    return 0;
}
