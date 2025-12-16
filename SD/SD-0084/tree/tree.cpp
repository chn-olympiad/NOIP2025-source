#include<bits/stdc++.h>
using namespace std;
int as,ct=0;
vector<int> a[10000];
int val[10010],t[10010];
void dfs(int u,int fa);
void dfs1(int u,int fa);
int solve(int u,int fa);
int main(){
	int t;
	cin>>t;
	while(t--){
		int n,m,maxx=0;
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			int u;
			cin>>u;
			a[u].push_back(i);	
		}
		for(int i=1;i<=n;i++){
			val[i]=i;
		}
		do{
			dfs(1,0);
			if(as>maxx) maxx=as;
			as=0;
		}while(next_permutation(val+1,val+n+1));
		for(int i=1;i<=n;i++) a[i].clear(); 
		cout<<maxx<<"\n";
	}
	return 0;
}
void dfs(int u,int fa){
	as+=solve(u,fa);
	for(auto v:a[u]){
		if(v==fa) continue;
		dfs(v,u);
	}
}
void dfs1(int u,int fa){
	t[++ct]=val[u];
	for(auto v:a[u]){
		if(v==fa) continue;
		dfs1(v,u);
	}
}
int solve(int u,int fa){
	dfs1(u,fa);
	sort(t+1,t+ct+1);
	int p=0;
	for(int i=1;i<=ct;i++){
		if(t[i]>p) break;
		if(t[i]==p) p++;
	}
	ct=0;
	return p;
}
//2
//5 2
//1 1 2 2
//7 2
//1 1 2 2 2 3

