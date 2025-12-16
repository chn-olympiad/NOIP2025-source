#include<bits/stdc++.h>
using namespace std;
int t,n,m,p[8010],g[510][510],a[8010],d[8010],b[8010];
vector<int>vc[8010];
int query(int x,int c){
	if(a[x]==c){
		int ans=1;
		for(int i=c+1;i<n;i++){
			if(g[x][i])ans++;
			else break;
		}
		if(x==1)return ans;
		return ans+query(p[x],c);
	}
	if(x==1)return 0;
	return 0+query(p[x],c);
}
void add(int x,int c){
	g[x][c]=1;
	if(a[x]==c){
		for(int i=c+1;i<=n;i++){
			if(!g[x][i]){
				a[x]=i;
				break;
			}
		}
	}
	if(x==1)return ;
	add(p[x],c);
}
void dfs(int x){
	for(int i=0;i<vc[x].size();i++){
		int u=vc[x][i];
		d[u]=d[x]+1;
		dfs(u);
	}
/*	int mx=0,w=0;
	for(int i=a[x];i<n;i++){
		if(g[x][i])continue;
		int v=query(x,i);
		if(v>mx){
			mx=v;
			w=i;
		}
	}
	//cout<<x<<" "<<w<<endl;
	add(x,w);
//	for(int i=1;i<=n;i++){
//	cout<<a[i]<<" ";
//	}
//	cout<<endl;*/
}
int cmp(int a,int b){
	return d[a]>d[b];
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		a[1]=0;
		for(int i=1;i<=n;i++){
			vc[i].clear();
			b[i]=i;
		}
		for(int i=2;i<=n;i++){
			a[i]=0;
			cin>>p[i];
			vc[p[i]].push_back(i);
		}
		for(int i=1;i<=n;i++){
			for(int j=0;j<n;j++){
				g[i][j]=0;
			}
		}
		dfs(1);
		sort(b+1,b+n+1,cmp);
		for(int j=1;j<=n;j++){
			int x=b[j];
			int mx=0,w=0;
			for(int i=a[x];i<n;i++){
				if(g[x][i])continue;
				int v=query(x,i);
				if(v>mx){
					mx=v;
					w=i;
				}
			}
			//cout<<x<<" "<<w<<endl;
			add(x,w);
		}
		int ans=0;
		for(int i=1;i<=n;i++){
			ans+=a[i];
		//	cout<<a[i]<<" ";
		}
		cout<<ans<<endl;
	}
}
