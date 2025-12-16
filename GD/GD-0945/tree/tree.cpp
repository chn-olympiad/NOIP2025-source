#include <bits/stdc++.h>
using namespace std;
const int maxn=8010;
int n,m,p[maxn],son[maxn][maxn],cnt[maxn];
int dep[810][maxn],cou[810],pre[maxn];
long long ans;

void dfs(int u,int dpt) {
	dep[dpt][++cou[dpt]]=u;
	if(cnt[u]==0) return;
	for(int i=1;i<=cnt[u];i++) {
		dfs(son[u][i],dpt+1);
	}
}

int main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin >> t;
	while(t--) {
		cin >> n >> m;
		ans=0;
		memset(cnt,0,sizeof(cnt));
		memset(cou,0,sizeof(cou));
		memset(pre,0,sizeof(pre));
		for(int i=2;i<=n;i++) {
			cin >> p[i];
			son[p[i]][++cnt[p[i]]]=i;
		}
		dfs(1,0);
		for(int i=m;i>=0;i--) {
			if(cou[i]==0) continue;
		    int u=dep[i][1];
		    ans+=pre[u];
		    int s=pre[u];
			for(int j=2;j<=cou[i];j++) {
			    int v=dep[i][j];
			    if(p[u]==p[v]) {
			    	s=max(pre[v],s);
			    	ans+=pre[v];
				}else {
					pre[p[u]]=s+cnt[p[u]];
					u=v;
					ans+=(pre[v]+1);
			    }
			}
			pre[p[u]]=s+cnt[p[u]];
			ans++;
		}
		cout << ans << "\n";
	}
	return 0;
}
