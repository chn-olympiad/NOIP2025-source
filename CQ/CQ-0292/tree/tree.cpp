#include<bits/stdc++.h>
#define int long long
using namespace std;
int T,n,head[8005],cnt,m,f[8005][25],dep[8005],a[8005],ans,b[8005],g[8005],siz[8005];
struct node{
	int to,next;
}e[20005];
vector<int> v[8005];
void dfs(int x){
	dep[x]=dep[f[x][0]]+1; siz[x]=1;
//	cout<<" > "<<x<<" :"<<dep[x]<<'\n';
	for(int i=head[x];i>0;i=e[i].next){
		dfs(e[i].to); siz[x]+=siz[e[i].to];
	}
}
int cmp(int x,int y){
	if(dep[x]!=dep[y]) return dep[x]>dep[y];
	return siz[f[x][0]]>siz[f[y][0]];
}
int lca(int x,int y){
	if(dep[x]<dep[y]) swap(x,y);
	int res=20;
	while(res>=0){
		if(dep[f[x][res]]>=dep[y]) x=f[x][res];
		res--;
	} res=20;
	while(res>=0){
		if(f[x][res]!=f[y][res]) x=f[x][res],y=f[y][res];
		res--;
	}
	while(x!=y) x=f[x][0],y=f[y][0];
	return x;
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin>>T;
	while(T--){
		cin>>n>>m; cnt=0; ans=0;
		for(int i=2;i<=n;i++){
			cin>>f[i][0];
			e[++cnt].next=head[f[i][0]];
			head[f[i][0]]=cnt; e[cnt].to=i;
		}
		dfs(1);
		for(int j=1;j<=20;j++)
			for(int i=1;i<=n;i++) f[i][j]=f[f[i][j-1]][j-1];
		for(int i=1;i<=n;i++) a[i]=i;
		sort(a+1,a+n+1,cmp); ans=0;
		for(int i=1;i<=n;i++){
			int x=a[i];
//			cout<<" > "<<a[i]<<"\n";
			for(int j=0;j<=i;j++){
				if(v[j].size()==0){
//					cout<<"   > no : "<<j<<" : "<<dep[x]<<" ( "<<x<<" ) "<<'\n';
					ans+=dep[x];
					if(x!=a[i]) break;
					v[j].push_back(a[i]);
					b[i]=j; g[i]=a[i]; 
					break;
				}
				else {
					int x2=lca(x,v[j][0]);
					for(int k=1;k<v[j].size();k++){
						if(dep[lca(x,v[j][k])]>dep[x2]) {
							x2=lca(x,v[j][k]);
							if(j==0 && dep[lca(v[j][k],a[i])]>dep[lca(g[i],a[i])]) g[i]=v[j][k];
						}
					}
					if(dep[x2]<dep[x]-dep[x2]){
//						cout<<"   > mr : "<<j<<" : "<<dep[lca(a[i],g[i])]<<" ( "<<lca(a[i],g[i])<<" ) "<<" - "<<dep[x2]<<" ( "<<x2<<" ) "<<'\n';
						if(j==0) g[i]=a[i];
						ans+=dep[lca(a[i],g[i])]-dep[x2];
						if(x!=a[i]) break;
						v[j].push_back(a[i]);
						b[i]=j;
						break;
					}
					x=x2;
				}
			}
		}
		for(int i=1;i<=n;i++){
			if(b[i]==0) continue;
			for(int j=i+1;j<=n;j++){
				if(b[j]==0) continue;
				if(g[i]!=g[j]) continue;
				if(dep[lca(a[i],g[i])]<dep[lca(a[j],g[j])]){
					swap(b[i],b[j]);
				}
			}
		}
		for(int i=0;i<=n;i++) v[i].clear(),head[i]=0;
		cout<<ans<<'\n';
	}
	return 0;
}
/*
*/
