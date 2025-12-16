#include<bits/stdc++.h>
using namespace std;

typedef long long i64;
const i64 maxn = 300005;
i64 x[maxn], y[maxn];
i64 n, m;
vector<i64> v;

i64 work(i64 rest, i64 mins, i64 minx, i64 miny){
    i64 ret = 0;
    ret += (rest / mins) * 2;
    rest %= mins;
    if(rest >= minx){
        rest -= minx;
        ret++;
    }
    return ret;
}

int main(){

    freopen("candy.in", "r", stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin >> n >> m;
    i64 mins = 1e18 + 18, minx = 1e18 + 18, miny = 1e18 + 18;
    for(i64 i=1;i<=n;++i){
        cin >> x[i] >> y[i];
        if(mins > x[i] + y[i]){
            mins = x[i] + y[i];
            minx = x[i], miny = y[i];
        }else if(mins == x[i] + y[i] && x[i] < minx){
            x[i] = minx;
            y[i] = miny;
        }
        v.push_back(x[i]);
    }
    i64 ans = 0;
    ans = max(ans, work(m, mins, minx, miny));
    sort(v.begin(), v.end());
    i64 sum = 0;
    for(i64 i=0;i<i64(v.size());++i){
        sum += v[i];
        if(m - sum >= 0) ans = max(ans, i + 1 + work(m - sum, mins, minx, miny));
    }
    cout << ans << '\n';
    return 0;
}