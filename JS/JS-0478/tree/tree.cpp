#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 8005;
int t, n, m, ans;
int head[N], cnt,  h[N], mh, sz[N], num[N];
struct node{
    int to, nxt;
}e[N];
void add(int a, int b){
    e[++cnt].to = b, e[cnt].nxt = head[a], head[a] = cnt;
}
void dfs(int pos, int height){
    h[pos] = height;
    mh = max(mh, h[pos]);
    for(int i = head[pos]; i; i = e[i].nxt){
        int v = e[i].to;
        sz[pos]++;
        dfs(v, height + 1);
        sz[pos] += sz[v];
    }
}
void solve(int pos){
    if(h[pos] == mh - 1){
        if(sz[pos]) ans++;
        ans += sz[pos] + 1;
        num[pos] = sz[pos];
        return;
    }
    int ma = 0;
    for(int i = head[pos]; i; i = e[i].nxt){
        int v = e[i].to;
        solve(v);
        ma = max(ma, num[v]);
    }
    if(ma){
        num[pos] = ma + 1;
        ans += num[pos] + 1;
    }
    else{
        if(sz[pos]) ans++;
        ans += sz[pos] + 1;
        num[pos] = sz[pos];
    }
}
signed main(){
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    cin >> t;
    while(t--){
        for(int i = 1; i <= cnt; i++){
            e[i].nxt = e[i].to = 0;
        }
        mh = 0, ans = 0, cnt = 0, mh = 0;
        cin >> n >> m;
        for(int i = 1; i <= n; i++){
            head[i] = 0;h[i] = 0;sz[i] = 0;num[i] = 0;
        }
        for(int i = 2; i <= n; i++){
            int x;
            cin >> x;
            add(x, i);
        }
        dfs(1, 0);
        solve(1);
//        for(int i = 1; i <= n; i++){
//            cout << num[i] << " ";
//        }
//        cout << endl;
        cout << ans << "\n";
    }
    return 0;
}
