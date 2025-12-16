//candy
#include <bits/stdc++.h>
using namespace std;

const int N = 1e5 + 10;
typedef long long ll;
int n;
ll m;
pair<ll, ll> a[N];
vector<ll> only;
ll one, two;

ll calc(ll val){
    return val / two * 2 + (val % two) / one;
}

int main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    scanf("%d%lld", &n, &m);
    one = two = 1e18;
    for(int i = 1; i <= n; ++ i){
        scanf("%lld%lld", &a[i].first, &a[i].second);
        if(a[i].first < a[i].second){
            only.push_back(a[i].first);
            one = min(one, a[i].second);
        } else {
            one = min(one, a[i].first);
        }
        two = min(two, a[i].first + a[i].second);
    }
    two = min(two, one * 2);
    sort(only.begin(), only.end());
    int sz = only.size();
    ll nw = 0, cnt = 0, ans = 0;
    ans = max(ans, calc(m));
    for(int i = 0; i < sz; ++ i){
        if(nw + only[i] <= m){
            nw += only[i];
            ++ cnt;
            ans = max(ans, cnt + calc(m - nw));
        }
    }
    printf("%lld\n", ans);
    return 0;
}