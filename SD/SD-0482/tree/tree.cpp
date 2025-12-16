#include <bits/stdc++.h>
using namespace std;

inline long long read(){
	long long x = 0,f = 1;char c = getchar();
	while(c<'0'||c>'9'){if(c=='-')f=-1;c=getchar();}
	while(c>='0'&&c<='9'){x = x * 10 + (c - '0');c=getchar();}
	return x*f;
}

int T,n,m,fa[8003],v[8003],tot = 0,lls = 0;
vector<int> son[8003];

void dfs1(int p = 1){
	if(son[p].size()==0){
		lls = fa[p];
		return;
	}
	dfs1(son[p][0]);
}

void dfs(int p,bool is = 1){
	if(son[p].size()==0){
		if(!is)v[p] = 0;
		else v[p] = tot++;
		return;
	}
	for(int i = 0; i < son[p].size(); i++){
		if(i==0){
			dfs(son[p][i],1);
			v[p] = v[son[p][i]] + 1;
		}
		else{
			dfs(son[p][i],0);
			v[p] = max(v[p]-1,v[son[p][i]])+1;
		}
		
	}
}

int main(){
	ios :: sync_with_stdio(0);
	cin.tie(0);
//	freopen("tree.in","r",stdin);
//	freopen("tree.out","w",stdout);
	
	cin >> T;
	while(T--){
		memset(son,0,sizeof(son));
		memset(v,0,sizeof(v));
		tot = 0;
		cin >> n >> m;
		fa[1] = 0;
		for(int i = 2; i <= n; i++){
			cin >> fa[i];
			son[fa[i]].push_back(i);
		}
		dfs(1);
	}
	

	return 0;
}

