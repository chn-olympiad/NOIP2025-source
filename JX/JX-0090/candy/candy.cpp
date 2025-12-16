#include<bits/stdc++.h>
using namespace std;
#define ll unsigned long long
#define int unsigned long long
const int N = 1e5 + 5;
int n, m;
ll maxn[N];
ll ans;
struct node{
    ll v1, v2;
    ll sum;
}a[N];
bool cmp(node x, node y){
    if(x.sum == y.sum){
        return x.v1 < y.v1;
    }
    else return x.sum < y.sum;
}
priority_queue<ll, vector<ll>, greater<ll> > q;
//priority_queue<info> q, q1;
signed main(){
     freopen("candy.in", "r", stdin);
     freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie();
    cout.tie();
    cin >> n >> m;
    for(int i = 1; i <= n;i++){
        cin >> a[i].v1 >> a[i].v2;
        a[i].sum = a[i].v1 + a[i].v2;
    }
    sort(a + 1, a + n + 1, cmp);
    for(int i = 1; i <= n; i++){
        q.push(a[i].v1);
    }
    ll c = a[1].v1;
    while(1){
        if(q.empty()) break;
        ll v = q.top();
        q.pop();
        if(q.empty()){
            q.push(v);
            break;
        }
        ll vv = q.top();
        q.pop();
       // cout << v << " " << vv << endl;
        if(m >= vv + v && vv + v < a[1].sum){
            ans += 2;
            m -= v + vv;
        }
        else{
            q.push(v);
            q.push(vv);
            break;
        }
    }
    //cout << m << endl;
    ll num = m / a[1].sum;
    ans += num * 2;
    m -= num * a[1].sum;
    while(1){
        if(q.empty()) break;
        int v = q.top();
        q.pop();
        if(m >= v){
            m -= v;
            ans++;
        }
        else break;
    }
    cout << ans;
    return 0;
}
