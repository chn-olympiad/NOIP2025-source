#include <bits/stdc++.h>
using namespace std;
vector<int> G[8010];
queue<int> que;
int p[8010],dout[8010],ans[8010];
bool leaf[8010],preleaf[8010],visited[8010];
void f(){
	int n,m;
	scanf("%d%d",&n,&m);
	for (int i=1;i<=n;i++){
		G[i].clear();
	}
	memset(dout,0,sizeof(dout));
	memset(ans,0,sizeof(ans));
	memset(leaf,0,sizeof(leaf));
	memset(preleaf,0,sizeof(preleaf));
	memset(visited,0,sizeof(visited));
	for (int i=2;i<=n;i++){
		scanf("%d",&p[i]);
		G[p[i]].push_back(i);
		dout[p[i]]++;
	}
	for (int i=1;i<=n;i++){
		if (dout[i]==0){
			leaf[i] = true;
			preleaf[p[i]] = true;
			que.push(i);
		}
	}
	for (int i=1;i<=n;i++){
		if (preleaf[i]){
			for (int j=0;j<G[i].size();j++){
				if (!leaf[G[i][j]]){
					preleaf[i] = false;
					break;
				}
			}
		}
	}
	while (!que.empty()){
		int x = que.front();
		que.pop();
		if (leaf[x]){
			if (!visited[p[x]]){
				ans[x] = 1;
				visited[p[x]] = true;
			}
			else{
				ans[x] = 0;
			}
		}
		else if (preleaf[x]){
			ans[x] = G[x].size()+1;
		}
		else{
			for (int i=0;i<G[x].size();i++){
				ans[x] = max(ans[x],ans[G[x][i]]);
			}
			ans[x]++;
		}
		dout[p[x]]--;
		if (dout[p[x]]==0){
			que.push(p[x]);
		}
	}
	long long sum = 0;
	for (int i=1;i<=n;i++){
		sum = sum+ans[i];
	}
	printf("%lld\n",sum);
	return;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	scanf("%d",&t);
	for (int i=1;i<=t;i++){
		f();
	}
	return 0;
}
