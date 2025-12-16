#include<bits/stdc++.h>
using namespace std;
const int N = 1e5+10;
int T[N];
bool isl[N];
int w[N];
int n, m;
vector<int> G[N];
int dfs(int x){
    if(isl[x]){
        return 0;
    }
    int cnt=0;
    for(auto e:G[x]){
        int y = dfs(e);
        cnt = max(y, cnt);
    }
    if(cnt != 0)cnt++;
    for(int k=0; k<G[x].size(); k++){
        int e = G[x][k];
        if(w[e]==0){
            w[e] = cnt++;
        }
    }
    w[x] = cnt;
    return cnt;
}
int main(){
    freopen("tree2.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    int t;
    cin >> t;
    while(t--){
        fill(isl, isl+N-5, true);
        fill(w, w+N-5, 0);
        fill(T, T+N-5, 0);
        for(int i=1; i<=N-5; i++){
            G[i].clear();
        }
        cin >> n >> m;
        isl[1] = false;
        for(int i=2; i<=n; i++){
            cin >> T[i];
            isl[T[i]] = false;
            G[T[i]].push_back(i);
        }
        dfs(1);
        int ans=0;
        for(int i=1; i<=n; i++){
            if(isl[i] && w[i] == 0){
                ans++;
            }
            else if(!isl[i]){
                ans += w[i]+1;
            }
        }
        cout << ans << endl;
    }
    return 0;
}
