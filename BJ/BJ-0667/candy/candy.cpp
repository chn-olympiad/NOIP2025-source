#include <bits/stdc++.h>
using namespace std;

long long x[100005], y[100005];
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    long long n, m, mi=1e18;
    cin >> n >> m;
    for(long long i=1;i <= n;i++){
        cin >> x[i] >> y[i];
        if(x[i]+y[i] < mi) mi=x[i]+y[i];
    }
    // cout << mi << "\n";
    long long ans=0, s=0;
    sort(x+1, x+1+n);
    for(long long i=0;i <= n;i++){
        s+=x[i];
        if(s > m) break;
        ans=max(ans, i+(m-s)/mi*2);
    }
    cout << ans;
    return 0;
}