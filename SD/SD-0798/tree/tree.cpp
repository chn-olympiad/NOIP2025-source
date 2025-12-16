#include<bits/stdc++.h>
using namespace std;
int t,n,m;
vector<int> a[8010];
int s[8010],d[8010],siz[8010];
void dfs2(int u,int fa){
	siz[u]=1;
	for(int i=0;i<a[u].size();i++){
		int v=a[u][i];
		if(v!=fa){
			dfs2(v,u);
			siz[u]+=siz[v];
		}
	}
}
void dfs(int u,int fa,int cnt){
	int mx=-1e9;
	int cntt=0;
	for(int i=0;i<a[u].size();i++){
		int v=a[u][i];
		if(v!=fa){
			dfs(v,u,cntt);
			cntt++;
			mx=max(mx,d[v]);
			s[u]+=s[v];
		}
	}
	if(a[u].size()==1){
//		cout<<u<<" "<<cnt<<"\n";
		d[u]=cnt;
		if(cnt==0) s[u]=1;
	}
	else{
		d[u]=mx+1;
		s[u]+=mx+2;
	}
}
bool cmp(int x,int y){
	return siz[x]<siz[y];
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			int x;
			cin>>x;
			a[i].push_back(x);
			a[x].push_back(i);
		}
		dfs2(1,0);
		for(int i=1;i<=n;i++){
			sort(a[i].begin(),a[i].end(),cmp);
		}
		dfs(1,0,0);
		cout<<s[1]<<"\n";
		for(int i=1;i<=n;i++){
//			cout<<s[i]<<" ";
			a[i].clear();
			s[i]=0;
			d[i]=0;
		}
	}
	return 0;
}

