#include<bits/stdc++.h>
using namespace std;
#define int long long
const int MAXN=8005;
int t, n, m;
int f[MAXN];
int son[MAXN], bro[MAXN], s[MAXN], d[MAXN];
void dfs1(int u, int fa) {
    d[u]=d[fa]+1;
    for (int v=son[u]; v; v=bro[v]) dfs1(v, u);
}
signed main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    cin.tie(0)->sync_with_stdio(false);
    cin >> t;
    while (t--) {
        memset(son, 0, sizeof son);
        memset(s, 0, sizeof s);
        memset(bro, 0, sizeof bro);
        memset(d, 0, sizeof d);
        cin >> n >> m;
        int ans=0, cnt=0;
        for (int i=2; i<=n; i++) {
            cin >> f[i];
            bro[i]=son[f[i]];
            son[f[i]]=i;
        }
        dfs1(1, 0);
        bool flag=false;
        int mx=0;
        for (int i=1; i<=n; i++) {
            if (d[i]==3) {
                int num=0;
                s[i]=num;
                while (bro[i]) {
                    i=bro[i];
                    s[i]=++num;
                }
                s[f[i]]=num+1;
                if (num>mx) cnt++, mx=num;
            }
        }
        for (int i=1; i<=n; i++)
            if (d[i]==2&&!son[i]) cnt++;
        if (cnt>=mx) s[1]=mx+1, flag=true;
        else if (cnt==mx-1) s[1]=mx, flag=true;
        else s[1]=0;
        for (int i=1; i<=n; i++)
            if (son[i]) ans+=s[i]+1;
            else if (s[i]==0&&i==1) ans++;
        if (!flag) {
            for (int i=1; i<=n; i++)
            if (d[i]==2&&!son[i]) ans++;
        }
        cout << ans << "\n";
    }
    return 0;
}
