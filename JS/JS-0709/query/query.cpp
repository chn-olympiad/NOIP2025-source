#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
#define lc i << 1
#define rc i << 1 | 1
const int maxn = 50005;
ll N, M;
ll sum[maxn << 2], a[maxn];
void up(ll i){
    sum[i] = max(sum[lc], sum[rc]);
}
void build(ll i, ll l, ll r){
    if(l == r) sum[i] = a[l];
    else{
        ll mid = (l + r) >> 1;
        build(lc, l, mid);
        build(rc, mid + 1, r);
        up(i);
    }
}
ll querymax(ll i, ll l, ll r, ll jobl, ll jobr){
    if(jobl <= l && r <= jobr)
        return sum[i];
    ll mid = l + r >> 1, ans = -1e11;
    if(jobl <= mid) ans = max(ans, querymax(lc, l, mid, jobl, jobr));
    if(jobr > mid) ans = max(ans, querymax(rc, mid + 1, r, jobl, jobr));
    return ans;
}
int main(){
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    cin >> N;
    for(ll i = 1; i <= N; i++){
        scanf("%lld", &a[i]);
        a[i] += a[i - 1];
    }build(1, 1, N);
    cin >> M;
    ll cnt, mx;
    ull ans = 0;
    for(ll i = 1; i <= M; i++){
        ans = 0;
        ll L, R;
        cin >> L >> R;
        cnt = 0;
        for(ll j = 1; j <= N; j++){
            mx = -1e11;
            for(ll k = max((ll)0, j - R); k < j; k++){
                ll tmp = querymax(1, 1, N, max(j, L + k), min(N, R + k)) - a[k];
                if(mx == -1e11) mx = tmp;
                else mx = max(mx, tmp);
                //cout << tmp << ' ';
            }ans ^= (ull)(mx * j);
        }
        cout << ans << endl;
    }
    return 0;
}
