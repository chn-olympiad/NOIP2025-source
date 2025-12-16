#include<bits/stdc++.h>
#define ll long long
#define ull unsigned ll
#define lf double
#define inf INT_MAX
using namespace std;

const int N = 1e5+5;
struct Candy{
    int price, oth_price, kind;
};
bool operator < (Candy a, Candy b){
    if(a.price != b.price) return a.price > b.price;
    else return a.oth_price>b.oth_price;

}
priority_queue<Candy> Q;

int main() {
    cin.tie(0);
	ios::sync_with_stdio(0);
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    int n;
    ll m;
    cin >> n >> m;
    for(int i = 0; i < n; i++) {
        int pri, othpri;
        cin >> pri >> othpri;
        Q.push({pri, othpri, i});   
    }
    ll nowm = 0LL,ans = 0LL;
    while(nowm <= m) {
        int pri = Q.top().price;
        nowm += pri;
        int kind = Q.top().kind;
        int othpri = Q.top().oth_price;
        Q.pop();
        Q.push({othpri, pri, kind});
        ans++;
    }
	if(ans>0)ans--;
    cout << ans << '\n';
    return 0;

}