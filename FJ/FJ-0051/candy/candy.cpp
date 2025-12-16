#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 5;
ll a[N],b[N];
ll minn = 2e18;
ll n,m;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);

    ios :: sync_with_stdio(false);
    cin.tie(0); cout.tie(0);

    cin >> n >> m;

    for (int i = 1;i <= n;++i) cin >> a[i] >> b[i],minn = min(minn,a[i] + b[i]);

    sort(a + 1,a + n + 1);
    ll res = (m / minn) * 2;
    for (int i = 1;i <= n;++i){
        m -= a[i];
        res = max(res,(m / minn) * 2 + i);
    }

    cout << res << endl;
    return 0;
}
/*
g++ candy.cpp -o A -std=c++14 -O2 -Wall -Wextra -Wconversion -Wshadow -D_GLIBCXX_DEBUG -fsanitize=undefined -fsanitize=address && ./A
diff candy.out candy1.ans -w
*/