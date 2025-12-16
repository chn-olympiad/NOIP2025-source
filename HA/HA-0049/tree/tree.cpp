#include<bits/stdc++.h>
using namespace std;
int f[20][300000];
int tmp[20][300000];
vector<int>shu[20];
int n,m;
int get1(int x){
	int ans = 0;
	while((x  >> ans)&1 == 1)ans++;
	return ans;
}
void dfs(int x){
	for(int i = 0;i <= n;i++){
		f[x][(1 << i)] = 0;
	}
	for(int u : shu[x]){
		memset(tmp[x],-1,sizeof(tmp[x]));
		dfs(u);
		for(int i = 0;i < (1 << (n+1));i++){
			if(f[u][i] >= 0){
				for(int j = 0;j < (1 << (n+1));j++){
					if(f[x][j] >= 0){
						tmp[x][i|j] =  max(tmp[x][i|j],f[x][j]+f[u][i]);
					}
				}
			}
		}
		memcpy(f[x],tmp[x],sizeof(tmp[x]));
	}
	for(int i = 0;i < (1 << (n+1));i++){
		if(f[x][i] >= 0){
			f[x][i] += get1(i);
			//cout<<x<<" "<<i<<" "<<f[x][i]<<"\n";
		}
		//cout<<i<<" "<<get1(i)<<"\n";
	}
}
int main(){
	int T;
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&T);
	while(T--){
		scanf("%d%d",&n,&m);
		for(int i = 1;i <= n;i++){
			shu[i].clear();
		}
		for(int i = 2;i <= n;i++){
			int x;
			scanf("%d",&x);
			shu[x].push_back(i);
		}
		memset(f,-1,sizeof(f));
		dfs(1);
		int ans = 0;
		for(int i = 0;i < (1<<(n+1));i++){
			ans = max(ans,f[1][i]);
		}
		cout<<ans<<"\n";
	}
	return 0;
}
