#include <bits/stdc++.h>
#define int long long
using namespace std;
int n, m, mtot = 1e18, ans, lst = 1e18, gp, maxans;
struct cnd{
    int t1, t2;
    bool operator<(const cnd &x) const noexcept{
        return t1 < x.t1;
    }
}c[100010];
signed main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin >> n >> m;
    for(int i = 1; i <= n; i++) {
        cin >> c[i].t1 >> c[i].t2;
        mtot = min(mtot, c[i].t1 + c[i].t2);
    }
    sort(c + 1, c + n + 1);
    
    int ln = 1;
    gp = m / mtot;
    m %= mtot;
    maxans = ans = gp * 2;
    while(ln <= n){
        if(!gp && m < c[ln].t1) break;
        while(m < c[ln].t1 && gp){
            ans -= 2;
            gp--;
            m += mtot;
        }
        if(m >= c[ln].t1){
            ans++;
            m -= c[ln].t1;
        }
        maxans = max(maxans, ans);
        ln++;
    }

    cout << maxans << endl;
    return 0;
}
// g++ .cpp -o name -g -O2 -Wall -Wshadow -Wextra -Wconversion -std=c++14
// 2 10 4 1 3 3
// 3 15 1 7 2 3 3 1