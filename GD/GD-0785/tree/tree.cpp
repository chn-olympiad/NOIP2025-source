#include <bits/stdc++.h>
using namespace std;

const int MAXn = 8e3+5;
int t,n,m,ans;
int a[MAXn],fa[MAXn];
vector<int> son[MAXn];

void dfs1(int p){
	if (son[p].empty()){
		a[p] = a[fa[p]];
		a[fa[p]]++;
		return;
	}
	int len = son[p].size();
	for (int i=0;i<len;i++)
		dfs1(son[p][i]);	
	for (int i=0;i<len;i++)
		a[p] = max(a[p],a[son[p][i]]+1);	
}

void dfs2(int p){
	if (son[p].empty()){
		if (a[p] == 0) ans++;
		return;
	}
	ans += a[p]+1;
	int len = son[p].size();
	for (int i=0;i<len;i++)
		dfs2(son[p][i]);
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	
	cin>>t;
	while (t--){
	
	cin>>n>>m;
	son[1].clear();a[1]=0;fa[1]=0;
	for (int i=2;i<=n;i++){
		son[i].clear();a[i]=0;fa[i]=0;
		
		int tmp;
		cin>>tmp;
		fa[i] = tmp;
		son[tmp].push_back(i);
	}
	
	dfs1(1);
	ans = 0;
	dfs2(1);
	cout<<ans<<endl;
	
	
	}
	
	
	
	return 0;
}

/*
2
5 2
1 1 2 2 
7 2
1 1 2 2 2 3

1
5 2
1 1 2 2 





*/
