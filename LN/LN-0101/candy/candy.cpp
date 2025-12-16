#include <bits/stdc++.h>
#define ll long long
using namespace std;


ll n, m, cnt = 0;
priority_queue<pair<ll, ll>, vector<pair<ll, ll> >, greater<pair<ll, ll> > > q;
ll msx = 1e10, msy = 1e10;

int main(){

    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);

    cin >> n >> m;

    for(int i = 1; i <= n; i++){
        ll x, y;
        cin >> x >> y;
        q.push({x, y});
        if(x+y < msx+msy){
            msx = x;
            msy = y;
        }
    }

    ll ms = msx + msy, mi = min(msx, msy);

    while(q.top().first <= mi && !q.empty()){
        if(q.top().first == msx && q.top().second == msy){
            q.pop();
            continue;
        }
        m -= q.top().first;
        q.pop();
        if(m >= 0) cnt++;
        else break;
    }

    if(m > 0) cnt += m/ms*2 + (m%ms >= msx ? 1 : 0);

    m -= m/ms*ms + (m%ms >= msx ? msx : 0);

    while(!q.empty() && m > 0){
        if(q.top().first <= m){
            m -= q.top().first;
            cnt++;
        }
        q.pop();
    }

    cout << cnt;

    return 0;
}
