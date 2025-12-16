#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int maxn = 8005;
ll t, n, m, fa[maxn], ans, mx;
vector<ll>vct[maxn];
int main(){
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    cin >> t;
    while(t--){
        ans = 0; mx = 0;
        cin >> n >> m;
        for(ll i = 1; i <= n; i++) vct[i].clear();
        for(ll i = 2; i <= n; i++){
            cin >> fa[i];
            vct[fa[i]].push_back(i);
        }for(auto it : vct[1]){
            ans += vct[it].size() + 1;
            if(vct[it].size()) ans++;
            mx = max((ll)vct[it].size() + 2, mx);
        }cout << ans + mx << endl;
    }
    return 0;
}/////
