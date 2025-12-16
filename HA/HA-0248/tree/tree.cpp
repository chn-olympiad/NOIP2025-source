#include<bits/stdc++.h>
using namespace std;
const int N=20,M=20;
int e[M],ne[M],h[N],idx=0,a[N],n,m,ans=0,res=0;
unordered_set<int>s;
void add(int a,int b){
	e[idx]=b;
	ne[idx]=h[a];
	h[a]=idx++;
}
void dfs2(int u,int fa){
	s.insert(a[u]);
	for(int i=h[u];~i;i=ne[i]){
		int j=e[i];
		if(j==fa) continue;
		dfs2(j,u);
	}
}
void dfs1(int u,int fa){
	s.clear();
	dfs2(u,fa);
	for(int i=0;;i++){
		if(!s.count(i)){
			res+=i;
			break;
		}
	}
	for(int i=h[u];~i;i=ne[i]){
		int j=e[i];
		if(j==fa) continue;
		dfs1(j,u);
	}
}
void dfs(int u){
	if(u>n){
		res=0;
		dfs1(1,0);
		ans=max(ans,res);
		return ;
	}
	for(int i=0;i<n;i++){
		a[u]=i;
		dfs(u+1); 
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	while(t--){
		cin>>n>>m;
		idx=ans=0;
		memset(h,-1,sizeof h);
		for(int i=1,x;i<n;i++){
			cin>>x;
			add(i+1,x),add(x,i+1);
		}	
		dfs(1);
		cout<<ans<<"\n";
	}
} 
//2
//5 2
//1 1 2 2
//7 2
//1 1 2 2 2 3
