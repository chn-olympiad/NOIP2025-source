#include<bits/stdc++.h>
#define int long long 
using namespace std;
const int N = 1e5 + 5;
int n,m,minn = 1e18,ans;
struct node {
    int x,y;
    bool operator<(const node &_)const {
        if(x == _.x) return y > _.y;
        return x > _.x;
    }
}a[N];
priority_queue<node> pq;

void work() {
    int mn = 1e18;
    for(int i = 1; i <= n; i++) {
        mn = min(mn,a[i].x);
    }
    cout << floor(m / mn) << "\n";
}
signed main() {
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin >> n >> m;
    bool flag  = true;
    for(int i = 1; i <= n; i++) {
        cin >> a[i].x >> a[i].y;
        minn = min(minn,a[i].x + a[i].y);
        pq.push({a[i].x,a[i].y});
        if(a[i].x != a[i].y) flag = false;
    }
    if(flag) {
        work();
        return 0;
    }
    int average = floor(minn / 2);
    int res = m;
    while(res) {
        node tmp = pq.top();
        pq.pop();
        if(tmp.x <= average && tmp.x <= res) {
            res -= tmp.x;
            // cout << ans << endl;
            ans++;
            pq.push({tmp.y,tmp.x});
        }
        else break;
    }
    int cnt = floor(res / minn);
    ans += 2 * cnt;
    res -= cnt * minn;
    while(res) {
        node tmp = pq.top();
        pq.pop();
        if(tmp.x <= res) {
            res -= tmp.x;
            ans++;
            pq.push({tmp.y,tmp.x});
        }
        else break;
    }
    cout << ans << "\n";
    return 0;
}
// g++ candy.cpp -o candy -O2 -std=c++14 -Wall