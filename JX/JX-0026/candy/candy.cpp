#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<ll,int> PII;
const int N = 1e5+5;
int n;
ll m, ans;
int x[N],y[N];
priority_queue<PII, vector<PII>, greater<PII>> Q;
int main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin >> n >> m;
    for(int i = 1; i <= n; i++) scanf("%d%d", x+i, y+i);
    for(int i = 1; i <= n; i++){
        Q.push({1LL*x[i]*2, i});
        Q.push({1LL*x[i]+y[i], -1});
    }
    while(m*2 >= Q.top().first){
        auto[val, i] = Q.top();
        Q.pop();

        if(i == -1){
            if(m < val) continue;
            m -= val;
            ans += 2;
        }
        else{
            val /= 2;
            m -= val;
            ans++;
        }

        if(i == -1){
            ans += 1LL*(m/val)*2;
            m %= val;
        }else{
            ll tmp = 0;
            if(i <= n) tmp = y[i], i += n;
            else {i -= n;tmp = x[i];}
            Q.push({tmp*2, i});
        }
    }
    printf("%lld\n", ans);
    return 0;
}
//!!! xv lin zao shu jv