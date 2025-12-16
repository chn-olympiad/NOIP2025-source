#include<bits/stdc++.h>
using namespace std;
int t,n,m,fa,ans,a[8005],diff[8005],k;
bool vis[8005],q;
vector<int> v[8005];
void diff_dfs(int f){
	for(int i=0;i<v[f].size();i++){
		diff_dfs(v[f][i]);
		diff[f]+=diff[v[f][i]]+1;
	}
}
void dfs(int f){
	if(diff[f]!=0){
		int l=-1,mk=0;
		for(int i=0;i<v[f].size();i++){
			int w=v[f][i];
			if(diff[w]>l){
				l=diff[w];
				mk=w;
			}
		}
		if(!q) vis[mk]=true;
		dfs(mk);
		for(int i=0;i<v[f].size();i++)
		if(v[f][i]!=mk)
		dfs(v[f][i]);
		a[f]=k;
		k++;
		return ;
	}
	if(diff[f]==0){
		if(vis[f]) q=true;
		a[f]=k;
		k++;
		return ;
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>t;
	while(t--){
		cin>>n>>m;
		ans=0;k=0;q=false;
		for(int i=1;i<=n;i++){
			a[i]=0;diff[i]=0;vis[i]=false;
			v[i].clear();
		}
		for(int i=2;i<=n;i++){
			cin>>fa;
			v[fa].push_back(i);
		}
		diff_dfs(1);
		dfs(1);
		vis[1]=true;
		for(int i=1;i<=n;i++)
		if(vis[i]){
			ans+=a[i]+1;
		}
		cout<<ans<<'\n';
	}
	return 0;
}
