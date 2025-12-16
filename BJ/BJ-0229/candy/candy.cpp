#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int maxn = 1e5 + 5;
ll n, m, min_total = 2e9 + 5, id;
struct num{
    ll fir, sec, total;
}navi[maxn];
bool cmp1(num a, num b){
    return a.fir < b.fir;
}
/*bool cmp2(num a, num b)}{
    return a.total < b.total;
}*/
ll calc(ll remain_m){
    ll ans = 0;
    while(remain_m - min_total >= 0){
        remain_m -= min_total;
        ans += 2;
    }
    if(remain_m >= navi[id].fir){
        remain_m -= navi[id].fir;
        ans++;
    }
    return ans;
}
ll solve(){
    ll tempm = m, tempn = 0, ans = calc(m);
    for(int i = 1; i <= n; i++){
        if(tempm - navi[i].fir < 0 || navi[i].fir >= min_total) break;
        if(navi[i].fir < min_total && tempm - navi[i].fir >= 0){
            tempm -= navi[i].fir;
            tempn++;
            ans = max(ans, calc(tempm) + tempn);
        }
    }
    return ans;
}
int main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin.tie(0), cout.tie(0), cin.sync_with_stdio(0);
    cin >> n >> m;
    for(int i = 1; i <= n; i++){
        cin >> navi[i].fir >> navi[i].sec;
        navi[i].total = navi[i].fir + navi[i].sec;
    }
    sort(navi + 1, navi + 1 + n, cmp1);
    for(int i = 1; i <= n; i++){
        if(min_total > navi[i].total){
            min_total = navi[i].total;
            id = i;
        }
    }
    cout << solve();
    return 0;
}
