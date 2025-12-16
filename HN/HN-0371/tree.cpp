#include <bits/stdc++.h>
using namespace std;

#define int long long

const int N = 8e3 + 12;
int n, m, Fa[N], Arr[N], Ans;
vector<int> nbr[N];

pair<int, int> Dfs(int x){
    if(!nbr[x].size()){
        return {Arr[x] == 0 ? 1 : 0, (1 << Arr[x])};
    }
    int Or = 0, res = 0;
    for(auto ed:nbr[x]){
        auto ans = Dfs(ed);
        Or |= ans.second;
        res += ans.first;
    }
    Or |= (1 << Arr[x]);
    for(int i = 0; i <= n; i ++){
        if(((Or >> i) & 1) == 0){
            res += i;
            break;
        }
    }
    return {res, Or};
}
void dfs(int x){
    if(x > n){
        Ans = max(Ans, Dfs(1).first);
        return;
    }
    for(int i = 0; i < n; i ++){
        Arr[x] = i;
        dfs(x + 1);
    }
    Arr[x] = 0;
}
void solve(){
    cin >> n >> m;
    Ans = 0;
    for(int i = 1; i <= n; i ++) nbr[i].clear();
    for(int i = 2; i <= n; i ++){
        cin >> Fa[i];
        nbr[Fa[i]].emplace_back(i);
    }
    dfs(1);
    cout << Ans << '\n';
}

signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
    int T;
    cin >> T;
    while(T --) solve();
}