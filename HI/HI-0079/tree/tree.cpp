#include<bits/stdc++.h>
using namespace std;
const int N = 8010;
vector<int> a[N];
int t,m,n,val[N],idx,ans;

int dfs(int x) {
	if(a[x].size() == 0) {
		val[x] = idx;
		idx++;
		return val[x];
	}
	for(int i=0; i<a[x].size(); i++) {
		val[x] = max(val[x],dfs(a[x][i]));
	}
	idx = 0;
	val[x]+=1;
	return val[x];
}

int main() {
	freopen("tree2.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin >> t;
	while(t--) {
		ans = idx = 0;
		memset(val,0,sizeof(val));
		cin >> n >> m;
		for(int i=1; i<=n; i++) {
			a[i].clear();
		}
		for(int i=2; i<=n; i++) {
			int p;
			cin >> p;
			a[p].push_back(i);
		}
		dfs(1);
		for(int i=1; i<=n; i++) {
			if(a[i].size()!=0){
				ans += val[i]+1;
			}else if(a[i].size() == 0 && val[i] == 0) ans++;
		}
		cout << ans << endl;
	}
	return 0;
}


