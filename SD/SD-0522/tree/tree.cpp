#include<bits/stdc++.h>
using namespace std;
int T,n,m,a[8005],len[8005],ans;
vector<int> edge[8005];

void dfs(int pos,int dep) {
	if(edge[pos].size() == 0) {
		a[pos] = len[dep];
		len[dep]++;
		return ;
	}else {
		for(int i = 0;i < edge[pos].size();i++) {
			dfs(edge[pos][i],pos);
			a[pos] = max(a[pos],a[edge[pos][i]]+1);
		}
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&T);
	while(T--) {
		ans = 0;
		memset(a,0,sizeof(a));
		memset(len,0,sizeof(len));
		for(int i = 1;i <= n;i++) {
			edge[i].clear();
		}
		scanf("%d%d",&n,&m);
		for(int i = 2;i <= n;i++) {
			int x;
			scanf("%d",&x);
			edge[x].push_back(i);
		}
		dfs(1,1);
		for(int i = 1;i <= n;i++) {
			if(edge[i].size() == 0) {
				if(a[i] != 0) continue;
				else ans += 1;
			}else {
				ans += a[i]+1;
			}
		}
		printf("%d\n",ans);
	}
	return 0;
}

