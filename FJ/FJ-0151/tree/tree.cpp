#include<bits/stdc++.h>
#define inf 1e18
#define int long long
#define lowbit(x) (x & -x)
#define fo(i,j,k,l) for(int i = j;i <= k;i += l)
using namespace std;
int T;
int n,m;
int p[8005];
int mex[8005];
vector<int>nxt[8005];
int ans;
void dfs(int x) {
	int maxn = 0;
	int cnt = 0;
	fo(i,0,nxt[x].size() - 1,1) {
		if(nxt[x].size() == 0)break;
		if(nxt[nxt[x][i]].size() > 0) {
			dfs(nxt[x][i]);
			maxn = max(maxn,mex[nxt[x][i]]);
		}
		else {
			cnt ++;
		}
	}
	if(cnt != 0 && maxn == 0)ans ++;
	mex[x] = maxn + 1 + cnt;
	ans += mex[x];
}
signed main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin >> T;
	while(T --) {
		cin >> n >> m;
		fo(i,1,n,1)nxt[i].clear();
		fo(i,2,n,1) {
			cin >> p[i];
			nxt[p[i]].push_back(i);
		}
		ans = 0;
		memset(mex,0,sizeof(mex));
		dfs(1);
		//fo(i,1,n,1)cout << mex[i] << ' ';
		//cout << endl;
		cout << ans << endl;
	}
	return 0;
}

