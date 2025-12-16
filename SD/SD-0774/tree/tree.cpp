#include<bits/stdc++.h>
using namespace std;
int t,n,m,fa[4005],val[10],has[8],ans,sz[4005]; 
vector<int> e[4005];
void find(int u){
	has[val[u]]=1;
	for(auto i:e[u]){
		if(i!=fa[u]){
			find(i);
		}
	}
}
void check(){
	int val,res=0;
	for(int i=1;i<=n;i++){
		find(i);
		val=-1;
		while(has[++val]);
		res+=val;
		memset(has,0,sizeof has);
	}
	ans=max(ans,res);
}
void dfs(int i){
	if(i==n){
		check();
		return;
	}
	for(int k=0;k<=7;k++){
		val[i]=k;
		dfs(i+1);
	}
}
void sdf(int u,int fa){
	sz[u]=1;
	int maxx=0;
	for(auto i:e[u]){
		if(i!=fa){
			sdf(i,u);
			sz[u]+=sz[i];
			if(u==1){
				maxx=max(maxx,sz[i]);
			}
		}
	}
	if(u==1){
		for(auto i:e[u]){
			ans+=(sz[i]==1?0:sz[i])+1;
		}
		ans+=(maxx==1?0:maxx)+1;
	}
} 

signed main(){
	cin.tie(0)->sync_with_stdio(0);
	ifstream fin("tree.in");
	ofstream fout("tree.out");
	cin.rdbuf(fin.rdbuf());
	cout.rdbuf(fout.rdbuf());
	cin>>t;
	while(t--){
		ans=0;
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			cin>>fa[i];
			e[fa[i]].push_back(i);
			e[i].push_back(fa[i]); 
		}
		if(n<=7){
			dfs(1);
		}else if(m==2){
			sdf(1,0);
		}
		cout<<ans<<'\n';
		for(int i=1;i<=n;i++){
			e[i].clear();
		}
	}
	return 0;
} 
/*
T3比T2简单？（确信
------------------
一眼树形dp 

m是干什么的？限制高度？bzd 

n只有8000??? 
-----------------
写挂了……

还是写T2的暴力吧……
-----------------
m=2


-----------------
n<=7
O(7^n*n^2)爆搜 
*/
