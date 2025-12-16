#include<bits/stdc++.h>
using namespace std;
vector<int>e[8010];
int n,m,h,d[8010],f[8010][2],z[8010],w[8010];
void dfs(int x){
	z[x]=1;
	for(int i=0;i<e[x].size();i++){
		int y=e[x][i];
		d[y]=d[x]+1;
		dfs(y);
		z[x]+=z[y];
	}
}
void dfs2(int x){
	int ct=0,s=0,l=0,t=0;
	for(int i=0;i<e[x].size();i++){
		int y=e[x][i];
		if(e[y].size()==0){
			if(!ct)f[y][0]=1;
			w[y]=ct,ct++;
		}
		dfs2(y);
		w[x]=max(w[x],w[y]+1);
		if(f[y][1]>f[y][0])s+=f[y][1];
		else s+=f[y][0],t=max(t,z[y]);
		l=max(l,f[y][0]);
	}
	if(e[x].size()>0)f[x][0]=l+z[x],f[x][1]=s+max(w[x],t)+1; 
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	cin>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)e[i].clear(),d[i]=z[i]=f[i][0]=f[i][1]=w[i]=0;
		for(int i=2;i<=n;i++){
			int x;
			cin>>x;
			e[x].push_back(i);
		}
		int ans=0;
		dfs(1);
		h=0;
		for(int i=1;i<=n;i++)h=max(h,d[i]);
		dfs2(1);
		cout<<max(f[1][0],f[1][1])<<"\n";
	}
	return 0;
}
