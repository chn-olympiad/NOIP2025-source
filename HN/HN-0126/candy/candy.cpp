#include<bits/stdc++.h>
#define int long long
#define qwq ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
using namespace std;

const int N = 1e5 + 5;
const int inf = 2e18;

struct node{
    int x , y , w;
}a[N];

int n , m , mi = inf , ans , k;

bool cmp(const node &lhs , const node &rhs){
    return lhs.x < rhs.x;
}

signed main(){              qwq
    // T1
    freopen("candy.in" , "r" , stdin);
    freopen("candy.out" , "w" , stdout);

    cin >> n >> m;

    for(int i = 1 ; i <= n ; i ++){
        cin >> a[i].x >> a[i].y;
        a[i].w = a[i].x + a[i].y;

        mi = min(mi , a[i].w);
    }
    sort(a + 1 , a + n + 1 , cmp);

    ans = m / mi * 2;
    for(int i = 1 ; i <= n ; i ++){
        k += a[i].x;
        ans = max(ans , (m - k) / mi * 2 + i);
    }
    cout << ans;
    return 0;
}