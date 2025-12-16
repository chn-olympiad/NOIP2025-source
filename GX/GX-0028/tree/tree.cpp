#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N = 1e5+5,mod = 998244353;
ll read(){
    ll a = 1,ans = 0;
    char x = getchar();
    while(x < '0'||x > '9'){
        if(x == '-')a = -1;
        x = getchar();
    }while (x >= '0'&&x <= '9'){
        ans = ans*10 + x-'0';
        x = getchar();
    }
    return a*ans;
}
ll a[20],p[20];
ll ans = 0;
vector<ll> G[20];
ll n,m;
ll col[20];
ll st[20];
ll check(ll x){
    ll rt = 0;
    st[x] = (1<<col[x]);
    for(int i = 0;i < G[x].size();i ++){
        ll y = G[x][i];
        rt += check(y);
        st[x] |= st[y];
    }
    for(int i = 0;i <= n;i ++)if((st[x]&(1<<i)) == 0)return i+rt;
}
void dfs(ll x){
    if(x > n){
        ans = max(ans,check(1));
        return;
    }
    for(int i = 0;i < n;i ++){
        col[x] = i;
        dfs(x+1);
    }
}
void work(){
    n = read(),m = read();
    ans = 0;
    for(int i = 1;i <= n;i ++)G[i].clear();
    for(int j = 2;j <= n;j ++)p[j] = read(),G[p[j]].push_back(j);
    dfs(1);
    cout<<ans<<endl;
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ll T = read();
    while(T--){
        work();
    }
    return 0;
}