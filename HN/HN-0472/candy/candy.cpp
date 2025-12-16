#include<bits/stdc++.h>
#define bk(v,i) (v[v.size() - i])
#define all(v) v.begin(),v.end()
using namespace std;
using i64 = long long;
const i64 INF = 1e18 + 1;
template<typename T> inline void chkmax(T& x,T y){ ( x < y ) && ( x = y ); }
template<typename T> inline void chkmin(T& x,T y){ ( x > y ) && ( x = y ); }
const int N = 1e5 + 5;
int n;
i64 m;
int x[N],y[N];
signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin >> n >> m;
    i64 mn = INF;
    for(int i = 1;i <= n;i++) 
        cin >> x[i] >> y[i],chkmin(mn,(i64)(x[i] + y[i]));
    sort(x + 1,x + n + 1);
    i64 ans = 0,sum = 0;
    for(int i = 0;i <= n;i++){
        sum += x[i];
        chkmax(ans,i + (m - sum) / mn * 2);
    }
    cout << ans << "\n";
    return 0;
}
/*
cd ~/HN-0472/candy
g++ candy.cpp -o candy -std=c++14 -O2 -static
time ./candy < candy.in > candy.out
diff candy.out candy.ans -Bb
*/