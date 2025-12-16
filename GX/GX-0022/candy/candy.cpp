#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll INF = 0x3f3f3f3f;
const int maxn = 1e5 + 2000;

struct Cd{
    ll x, y;
    bool ch;
}c[maxn];

bool cmpx(Cd a, Cd b){
    if(a.x == b.x) return a.y < b.y;
    else return a.x < b.x;
}

ll n, m, ans;
ll mival, mip;
int main (){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);

    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);

    cin >> n >> m;

    for(int i = 1; i <= n; i++){
        cin >> c[i].x >> c[i].y;
        c[i].ch = 0;
    }
    mival = c[1].x + c[1].y;
    mip = 1;
    for(int i = 1; i <= n; i++){
        if(c[i].x + c[i].y <= mival){
            mival = c[i].x + c[i].y;
            mip = i;
        }
    }
    sort(c + 1, c + 1 + n, cmpx);
    for(int i = 1; i <= n; i++){
        if(c[i].x <= mival / 2){
            m -= c[i].x;
            c[i].ch = 1;
            ans++;
        }
    }
    ll cnt = max((ll)0, m / mival);
    ans += cnt * 2;
    m -= mival * cnt;
    for(int i = 1; i <= n; i++){
        if(c[i].ch) continue;
        if(c[i].x <= m){
            m -= c[i].x;
            ans++;
            c[i].ch = 1;
        }
    }
    //cout << m;
    //cout <<"\nans = " << ans <<'\n';
    for(int i = 1; i <= n; i++){
        if(!c[i].ch) continue;
        if(m + c[i].x >= mival){
            //printf("m = %d, c[i].x = %d, mival = %d\n", (int)m, (int)c[i].x, (int)mival);
            m = m + c[i].x - mival;
            ans++;
        }
    }
    cout << ans;
}
