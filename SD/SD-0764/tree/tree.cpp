#include<bits/stdc++.h>
using namespace std;
const int N=8005,M=805;
int t,n,m;
vector<int> v[N]; 
int leaf[N],cnt=0;
int f[N],a[N];
int fa[N];
int ans=0;
void dfs(int x,int father){
	if(v[x].size()==1){
		leaf[++cnt]=x;
		return ;
	}
	for(int i=0;i<v[x].size();i++){
		int y=v[x][i];
		if(y!=father){
			dfs(y,x);
		}
	}
}
void dfs2(int x,int father){
	if(v[x].size()==1){
		if(a[x]==0) ans++;
		return ;
	}
	ans+=a[x]+1;
	for(int i=0;i<v[x].size();i++){
		int y=v[x][i];
		if(y!=father){
			dfs2(y,x);
		}
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			v[i].clear();
			a[i]=0;
			f[i]=0;
		}
		cnt=0;
		for(int i=2;i<=n;i++){
			int p;
			cin>>p;
			v[i].push_back(p);
			v[p].push_back(i);
			fa[i]=p;
		}
		dfs(1,0);
		for(int i=1;i<=cnt;i++){
			a[leaf[i]]=f[v[leaf[i]][0]];
			f[v[leaf[i]][0]]++;
		}
		ans=0;
		for(int i=1;i<=cnt;i++){
			int x=leaf[i];
			while(fa[x]!=0){
				if(a[fa[x]]<a[x]+1){
					a[fa[x]]=a[x]+1;
				}
				x=fa[x];
			}
		}
		dfs2(1,0);
		printf("%d\n",ans);
	}
	return 0;
} 
