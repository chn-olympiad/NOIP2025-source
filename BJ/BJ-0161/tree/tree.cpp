#include <bits/stdc++.h>
#define mem(a, b) memset(a, b, sizeof(a))

using namespace std;
const int N = 8e3+5;
int n, m;
vector<int> tr[N];
int a[N];
int ans;
bool bu[15][15]; int r[15];

void dfs(int u, int fa){
    for (int i=0; i<tr[u].size(); i++){
        int v=tr[u][i];
        if (v==fa) continue;
        dfs(v, u);
        for (int j=0; j<=n; j++){
            bu[u][j]=(bu[u][j]||bu[v][j]);
        }
    }
    bu[u][a[u]]=1;
    // cout<<u<<": ";
    // for (int j=0; j<=n; j++) cout<<bu[u][j]<<" ";cout<<endl;
    for (int i=0; i<=n+1; i++){
        if (!bu[u][i]){
            r[u] = i;
            break;
        }
    }
}

void check(){
    mem(bu, 0);
    dfs(1, 0);
    int cnt=0;
    for (int i=1; i<=n; i++){
        cnt+=r[i];
    }
    // for (int i=1;i<=n;i++) cout<<a[i]<<" ";
    // cout<<endl;
    // for (int i=1;i<=n;i++) cout<<r[i]<<" ";
    // cout<<"=> "<<cnt<<endl;
    // for (int i=1;i<=n;i++) {for (int j=0; j<=n; j++) cout<<bu[i][j]<<" ";cout<<endl;}
    // cout<<endl;
    ans = max(ans, cnt);
}

void enu(int u){
    if (u==n+1){
        check();
        return;
    }
    for (int i=0; i<=n; i++){
        a[u]=i;
        enu(u+1);
    }
}

int main()
{
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int T;
    cin>>T;
    while (T--){
        ans=0;
        cin>>n>>m;
        for (int i=1; i<=n; i++) tr[i].clear();
        for (int i=2; i<=n; i++){
            int u; cin>>u;
            tr[u].push_back(i);
            tr[i].push_back(u);
        }
        enu(1);
        cout<<ans<<"\n";
    }
    return 0;
}
