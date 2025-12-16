#include <bits/stdc++.h>
#define int long long
constexpr int N = 1e6 + 10;

using namespace std;

namespace Sol{

struct Wp{
    int w, id, c;
    bool operator < (const Wp & u)const{
        if(u.id == 0 && id == 0) return w > u.w;
        else if(u.id && id) return w > u.w;
        else if(u.id == 0){
            if(u.w == w*2) return id > u.id;
            return w*2 > u.w;
        }else{
            if(w == u.w*2) return id > u.id;
            return w > u.w*2;
        }
    }
};

int a[N][2];
priority_queue<Wp> q;


int a1[N], c[N], ans1, n1, m1;
priority_queue<int> q1;

void main1(){
    int n, m; n = n1, m = m1;
    for(int i=1; i<=n; i++)
        a1[i] = a[i][0], c[i] = a[i][0] + a[i][1];
    sort(a1+1, a1+n+1), sort(c+1, c+n+1);
    for(int i=1; i<=n; i++) 
        if(m >= a1[i]) m -= a1[i], ans1++, q1.push(a1[i]);
    for(int i=1; i<=n; i++){
        if(m >= c[i]) ans1 += m/c[i]*2, m %= c[i];
        while(q1.size() > 1){
            auto nw1 = q1.top();q1.pop();
            auto nw2 = q1.top();q1.pop();
            m += nw1 + nw2, ans1 -= 2;
            if(m >= c[i]) ans1 += m/c[i]*2, m %= c[i];
            else{
                m -= nw1 + nw2, q1.push(nw1), q1.push(nw2), ans1 += 2;
                break;
            }
        }
        while(!q1.empty()){
            auto nw1 = q1.top(); q1.pop();
            m += nw1, ans1--;
            if(m >= c[i]) ans1 += m/c[i]*2, m %= c[i];
            else{ m -= nw1, ans1++, q1.push(nw1); break;}
        }
    }
}

void main(){
    ios::sync_with_stdio(0);cin.tie(0);cin.tie(0);
    #ifdef LOCAL
    freopen("candy7.in", "r", stdin);
    // freopen("candy.out", "w", stdout);
    #else
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    #endif
    int n, m, ans = 0; cin >> n1 >> m1; n = n1, m = m1;
    for(int i=1; i<=n; i++)
        cin >> a[i][0] >> a[i][1],
        q.push({a[i][0], i, 0}), q.push({a[i][0]+a[i][1], 0, 0});
    while(!q.empty()){
        auto now = q.top(); q.pop();
        if(m < now.w) continue;
        if(now.id) 
            m -= now.w, ans++, 
            q.push({a[now.id][now.c^1], now.id, now.c^1});
        else ans += m/now.w*2, m %= now.w;
    }
    main1();
    cout << max(ans, ans1);
}

}signed main(){Sol::main(); return 0;}