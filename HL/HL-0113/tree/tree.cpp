#include <bits/stdc++.h>
using namespace std;
int fa[222222];
int outd[222222];
int df[222222];
int openn[222222][22];
int order[222222];
int ord = 0;
long long ans = 0;
int n,m;
void dfs(int k){
	if(k == n+1){
		long long sum = 0;
		ord += 1;
		for(int i = 1;i <= n;i++){
			openn[order[i]][df[order[i]]] = ord;
			for(int j = 0;j < n;j++){
				if(openn[order[i]][j] == ord){
					openn[fa[order[i]]][j] = openn[order[i]][j];
				}
			}
		}
		for(int i = 1;i <= n;i++){
			for(int j = 0;j < n;j++){
				if(openn[i][j] == ord){
					sum += 1;
				}
				else{
					break;
				}
			}
		}
		ans = max(ans,sum);
	}
	else{
		for(int i = 0;i < n;i++){
			df[k] = i;
			dfs(k+1);
		}
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	cin >> T;
	while(T--){
		ord = 0;
		ans = 0;
		cin >> n >> m;
		for(int i = 1;i <= n;i++){
			outd[i] = 0;
		}
		for(int i = 2;i <= n;i++){
			cin >> fa[i];
			outd[fa[i]] += 1;
		}
		queue<int> q;
		outd[0] = 9999;
		for(int i = 1;i <= n;i++){
			if(outd[i] == 0){
				q.push(i);
			}
		}
		while(!q.empty()){
			ord += 1;
			order[ord] = q.front();
			outd[fa[q.front()]] -= 1;
			if(outd[fa[q.front()]] == 0){
				q.push(fa[q.front()]);
			}
			q.pop();
		}
		ord = 0;
		dfs(1);
		cout << ans << endl;
	}
	return 0;
}