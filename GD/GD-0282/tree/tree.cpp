#include<bits/stdc++.h>
#define int long long
#define FOR(i,a,b) for(int i=(int)(a);i<=(int)(b);i++)
using namespace std;
const int N = 1e4+5;
int t,n,m,p[N],a[N],val[N],ans;
vector<int> g[N],son[N];
void dfs1(int x) {
    if(x == n+1) {
        int res = 0;
        FOR(i,1,n) {
        	val[i] = 0;
            set<int> s;
            for(int v: son[i]) s.insert(a[v]);
            vector<int> b(s.begin(),s.end());
            if(b[0] > 0) val[i] = 0;
            else {
                FOR(j,0,b.size()-2) if(b[j]+1!=b[j+1]) {
                    val[i] = b[j]+1;
                    break;
                }
                if(!val[i]) val[i] = b[b.size()-1]+1;
            }
            res += val[i];
        }
        ans = max(ans,res);
        return;
    }
    FOR(i,0,n) {
        a[x] = i;
        dfs1(x+1);
    }
}
signed main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>t;
    while(t--) {
        cin>>n>>m;
        ans = 0;
        FOR(i,1,n) g[i].clear(), son[i].clear();
        for(int i=2,u,v; i<=n && cin>>p[i]; i++)
            g[p[i]].push_back(i);
        FOR(i,1,n) {
            int u = i;
            while(u != 0) son[u].push_back(i), u=p[u];
        }
        dfs1(1);
        cout<<ans<<'\n';
    }
    return 0;
}

