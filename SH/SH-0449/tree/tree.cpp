#include<bits/stdc++.h>
using namespace std;
int t,m,n;
vector<int> g[8010];
int fa[8010],num[8010],dep[8010];
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		dep[1]=0;
		int maxdep=0;
		for(int i=1;i<=8000;i++) g[i].clear();
		for(int i=2;i<=n;i++){
			int a;
			cin>>a;
			g[a].push_back(i);
			fa[i]=a;
			dep[i]=dep[a]+1;
			maxdep=max(dep[i],maxdep);
		}
		long long ans=0;
		memset(num,-1,sizeof(num));
		for(int i=maxdep;i>=0;i--){
			for(int j=1;j<=n;j++){
				if(dep[j]==i&&num[j]==-1){
					if(g[j].empty()){
						int minn=1e9;
						for(int k=0;k<g[fa[j]].size();k++){
							minn=min(minn,num[g[fa[j]][k]]);
						}
						num[j]=minn+1;
						if(num[j]==0) ans++;
					}
					else{
						int maxn=0;
						for(int k=0;k<g[j].size();k++){
							maxn=max(maxn,num[g[j][k]]);
						}
						num[j]=maxn+1;
						ans+=num[j]+1;
					}
				}
			}
		}
		cout<<ans<<endl;
	}
	return 0;
}
