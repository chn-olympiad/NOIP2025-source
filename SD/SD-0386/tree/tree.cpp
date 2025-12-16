#include <iostream>
#include <vector>
using namespace std;
int stu[400],T,n,m;
vector<int> w[300010];
int f[50][300010];
void dfs(int u){
	if(w[u].size()==0){
		for(int i=0;i<(1<<n);i++){
			f[u][i]=0;
		}
		f[u][1]=1;
	}
	for(int v:w[u]){
		dfs(v);
		for(int i=0;i<(1<<n);i++){
			for(int j=0;j<(1<<n);j++){
				f[u][j&i]=max(f[u][j&i],f[u][i]+f[v][j]);
			}
		}
	}
	for(int i=0;i<(1<<n);i++){
		int x=i,cnt=0;
		while(x){
			if(!(x&1)) break;
			cnt++;
			x>>=1;
		}
		f[u][i]+=cnt;
	}
	return ;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++){
			w[i].clear();
		}
		if(m==1) cout<<n+1<<"\n";
		else{
			for(int i=2;i<=n;i++){
				int u;
				scanf("%d",&u);
				w[u].push_back(i);
			}
			dfs(1);
			int ans=0;
			for(int j=0;j<(1<<n);j++){
				ans=max(ans,f[1][j]);
			}
			cout<<ans<<"\n";
		}
	}
	return 0;
}
