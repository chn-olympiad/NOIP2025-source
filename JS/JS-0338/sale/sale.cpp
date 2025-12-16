#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
template<typename T>
T read(){T x;cin>>x;return x;}

constexpr const int N = 5050;
constexpr const double eps = 1e-6;
ll c, t, n, m, a[N], v[N], dp[N], ans1;
struct node{
    ll a, v;
    double r;
}s[N];
void dfs(ll w, int dep,ll lef){
    if(dep > n){
        ans1 = max(ans1, w);
        return ;
    }
    if(lef >= v[dep]) dfs(w+a[dep], dep+1, lef-v[dep]);
    dfs(w, dep+1, lef);
}
ll select_f(){
    int res = m;
    ll ret = 0;
    for(int i = 1; i <= n; i++){
        //cout<<"["<<i<<"]"<<s[i].a<<' '<<s[i].v<<' '<<s[i].r<<endl;
        if(res >= s[i].v){
            res-=s[i].v;
            ret+=s[i].a;
        }
    }
    return ret;
}
int main(){
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>m;
        int ans = 0;
        for(int i = 1; i <= n; i++)
            cin>>a[i];
        for(int i = 0; i < (1<<n);i++){
            for(int pos = 0; pos < n; pos++){
                if(i & (1<<pos)) v[pos+1] = 2;
                else v[pos+1] = 1;
            }
            for(int i = 1; i <= n; i++)
                s[i] = {a[i], v[i], 1.0*a[i]/v[i]};
            sort(s+1, s+n+1, [](const node& a,const node& b){
                 if(a.r != b.r) return a.r>b.r;
                 return a.a > b.a;
            });
            ans1 = 0;
            dfs(0, 1, m);/*
            cout<<"-----"<<endl;
            for(int i = 1; i <= n; i++)
                cout<<v[i]<<' ';
            cout<<endl;
            cout<<ans1<<' '<<select_f()<<endl;*/
            if(ans1 == select_f()) ans++;
        }
        cout<<ans<<endl;
    }
    return 0;
}
// 1 2 3 1 3 1 3
// 20pts
