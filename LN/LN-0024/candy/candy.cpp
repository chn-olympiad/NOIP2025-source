#include<bits/stdc++.h>
using namespace std;
namespace Aurora{ void Main(); }
int main(){ return Aurora::Main(), 0; }
namespace Aurora{
    #define ll long long
    #define FILE "candy"
    const int N = 1e5 + 5;
    int n, x[N], y[N], p = 0, id[N], top = 0;
    vector<int> g;
    bool flag[N], usd[N];
    ll m;
    bool cmp(int A, int B){ return x[A] < x[B]; }
    void Solve(){
        scanf("%d%lld", &n, &m);
        for(int i = 1; i <= n; i++){
            scanf("%d%d", &x[i], &y[i]);
            if(!p || x[p] + y[p] > x[i] + y[i]) p = i;
        }
        for(int i = 1; i <= n; i++){
            if(x[i] * 2 <= x[p] + y[p]){
                id[++top] = i;
                flag[i] = 1;
            }
        }
        // cout << x[p] + y[p] << endl;
        // cout << top << endl;
        sort(id + 1, id + top + 1, cmp);
        // for(int i = 1; i <= top; i++) cout << id[i] << " " << x[id[i]] << endl;
        // puts("");
        ll ans = 0;
        ll num = 0, sum = 0;
        for(int i = 1; i <= top; i++){
            if(sum + x[id[i]] >= x[p] + y[p]){
                if(num > 1) m -= sum, ans += num;
                else break;
                sum = 0, num = 0;
            }
            if(m < x[p] + y[p]) break;
            sum += x[id[i]]; num++; usd[id[i]] = 1;
        }
        if(num > 1 && m >= sum){ m -= sum; ans += num; }
        ll tim = m / (x[p] + y[p]);
        m -= tim * (x[p] + y[p]); ans += tim * 2;
        for(int i = 1; i <= n; i++){
            if(usd[i]) g.push_back(y[i]);
            else g.push_back(x[i]);
        }
        sort(g.begin(), g.end());
        for(auto x: g){
            if(m > x){
                m -= x; ans++;
            }
        }
        printf("%lld\n", ans);
    }
    void Main(){
        freopen(FILE".in", "r", stdin);
        freopen(FILE".out", "w", stdout);
        Solve();
    }
}