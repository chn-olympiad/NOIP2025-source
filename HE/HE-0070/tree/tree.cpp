#include<bits/stdc++.h>
using namespace std;
const int N=8009;
int n,m,siz[N],fa[N],t,ans,num[N],fl[10][10],fl2[10];
vector<int> mapp[N];
void dfs1(int x){
	fl2[num[x]]=1;
	for(int i=0;i<mapp[x].size();i++){
		int p=mapp[x][i];
		dfs1(p);
	}
}
void dfs(int x){
	for(int j=0;j<mapp[x].size();j++){
		for(int i=0;i<=n;i++){
		num[x]=i;
//		cout<<i<<"\n";
			int p=mapp[x][i];
			dfs(p);
			int ret=0;
			for(int k=1;k<=n;k++){
				dfs1(k);
				for(int l=0;l<=n;l++){
					if(fl2[l]==0){
						ret+=l;
						break;
					}
				}
				memset(fl2,0,sizeof(fl2));
			}
			ans=max(ans,ret);
		}
	}
}
void dfs2(int x){
	siz[x]=1;
	for(int i=0;i<mapp[x].size();i++){
		int p=mapp[x][i];
		dfs(p);
		siz[x]+=siz[p];
	}
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		ans=0;
		for(int i=1;i<=n;i++){
			mapp[i].clear();
		}
		memset(siz,0,sizeof(siz));
		for(int i=1;i<n;i++){
			cin>>fa[i];
			//siz[i]++;
			//siz[]
			mapp[fa[i]].push_back(i);
		}
		//dfs(1);
		for(int i=1;i<=n;i++){
			if(siz[i]!=1)ans+=siz[i];
		}
		cout<<ans+1<<"\n";
	}
	return 0;
}
