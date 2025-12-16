#include <queue>
#include <iostream>
#include <algorithm>
using namespace std;
const int N = 1e5 + 5;
const long long inf = 1e18 + 2;

//priority_queue<int, vector<int>, greater<int> > mb;
long long n, m, a[N], b[N], fa[N], mab = (inf << 1), mb = inf, ma, la, g, ans;//, fab[N];
/*bool cmpab(long long u, long long v){
    return a[u] + b[u] < a[v] + b[v];
}*/
bool cmpa(long long u, long long v){
    return a[u] < a[v];
}
int main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    cin >> n >> m;
    for (int i = 1; i <= n; i++){
        cin >> a[i] >> b[i];
        //fab[i] =
        fa[i] = i;
        if(mab > a[i] + b[i])
            mab = a[i] + b[i], ma = a[i], g = i;
    }
    //sort(fab + 1, fab + 1 + n, cmpab);
    sort(fa + 1, fa + 1 + n, cmpa);
    for (int i = 1; i <= n; i++){
        if(g == fa[i]) continue;
        if (mab > (a[fa[i]] << 1) || (mab == (a[fa[i]] << 1) && ma > a[fa[i]])){
            m -= a[fa[i]], ans++;
            //mb.push(b[f[i]]);
            mb = min(mb, b[fa[i]]);
            la = a[fa[i]];
        }
        else
            break;
    }
    ans += ((m / mab) << 1);
    m -= (m / mab) * mab;
    //mb.push(ma);
    if (m >= ma)
        m -= ma, ans++;
    else if (m + la > mab)
        ans++, m -= mab - la;
    cout << ans;
    return 0;
}
