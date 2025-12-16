#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
template<typename T>
T read(){T x;cin>>x;return x;}

constexpr const int N = 1e5+100;
ll x[N], y[N], m;
ll w[N], f[N];
int n, ans;
int main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    cin>>n>>m;
    for(int i = 1; i <= n; i++){
        cin>>x[i]>>y[i];
        w[i] = x[i]+y[i];
    }
    sort(w+1, w+n+1);
    sort(x+1, x+n+1);
    ll cur = 0;
    for(int i = 0; i <= n; i++){
        cur += x[i];
        ans = max((ll)ans, i+2*((m-cur)/w[1]));
    }
    cout<<ans<<endl;
    return 0;
}
// 1 2 3 1 3 1 3
//freopen("candy.in","r",stdin) Ok please watch my tree!
