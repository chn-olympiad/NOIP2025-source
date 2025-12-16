#include<bits/stdc++.h>
using namespace std;
const int N=8e3+5;
int T,n,m,h;
int p[N],dep[N],w[N],ans;
vector<int>e[N];
void dfs(int u,int fa){
	dep[u]=dep[fa]+1;
	for(auto v:e[u]) dfs(v,u);
	return ;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	cin>>T;
	while(T--){
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			cin>>p[i];
			e[p[i]].push_back(i);
		}
		dfs(1,0);
		for(int i=2;i<=n;i++) h=max(h,dep[i]);
		for(int i=2;i<=n;i++){
			if(e[i].size()==0){
				if(w[p[i]]==0) ans++;
				w[i]=w[p[i]]++;
			}
		}
		for(int k=h-1;k>=1;k--){
			for(int i=1;i<=n;i++){
				if(dep[i]==k&&e[i].size()!=0){
					for(auto v:e[i]){
						w[i]=max(w[i],w[v]+1);
					}
					ans+=w[i]+1;
				}
			}
		}
//		for(int i=1;i<=n;i++) cout<<w[i]<<'\n';
		cout<<ans<<'\n';
		h=ans=0;
		for(int i=1;i<=n;i++) dep[i]=w[i]=p[i]=0,e[i].clear();
	}
	return 0;
}
