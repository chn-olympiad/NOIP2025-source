#include <bits/stdc++.h>
#define ll long long
#define mod 998244353
using namespace std;

ll c, t;
int n, m;
ll a[5005];
ll wd[5005]; //w=1 <=> d=2 -> a*2, w=2 <=> d=1 -> a*1;
ll cnt = 0, maxp = 0;

ll dfs(int id){
    //cout << id << endl;
    if(id == n){
        wd[id] = 2;
        priority_queue<pair<ll, pair<ll, int> > > q;
        for(int i = 1; i <= n; i++){
            q.push({a[i]*wd[i], {a[i], i}});
        }
        ll p = 0;
        while(m > 0 && !q.empty()){
            ll ac = q.top().first, apre = q.top().second.first, aid = q.top().second.second;
            q.pop();
            if(m >= (wd[aid] == 1 ? 2 : 1)){
                m -= (wd[aid] == 1 ? 2 : 1);
                p += apre;
            }
            else break;
        }
        if(maxp < p){
            maxp = p;
            cnt++;
        }
        else if(maxp == p) cnt++;
    }
    else{
        ll a, b;
        wd[id] = 2;
        a = dfs(id+1);
        wd[id] = 1;
        b = dfs(id+1);
    }
    return 0;
}

int main(){

    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);

    cin >> c >> t;

    while(t--){

        bool f = 1;

        cin >> n >> m;

        for(int i = 1; i <= n; i++){
            cin >> a[i];
            if(a[i] != a[i-1] && i != 1) f = 0;
        }

        if(f) cout << 1 << endl;
        else{
            m *= 2;
            dfs(1);
            cout  << cnt << endl;
        }

    }

    return 0;
}
