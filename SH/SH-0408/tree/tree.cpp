#include<bits/stdc++.h>
using namespace std;
int T,n,m,a[8080],maxn=-1,c[15][15];
vector<int> v[8080];
int dfs2(int num){
	c[num][a[num]]=1;
	int ans=0;
	for(int i=0;i<v[num].size();i++){
		ans+=dfs2(v[num][i]);
		for(int j=0;j<=n;j++) c[num][j]|=c[v[num][i]][j];
	}
	for(int i=0;i<=n+1;i++){
		if(!c[num][i]){
			ans+=i;
			break;
		}
	}
	return ans;
}
void dfs(int num){
	if(num>n){
		memset(c,0,sizeof(c));
		maxn=max(maxn,dfs2(1));
		return;
	}
	for(int i=0;i<=n;i++){
		a[num]=i;
		dfs(num+1);
	}
}
int main(){
	
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		cin>>n>>m;
		maxn=-1;
		for(int i=1;i<=n;i++) v[i].clear();
		memset(a,0,sizeof(a));
		memset(c,0,sizeof(c));
		for(int i=2;i<=n;i++){
			int uu;
			cin>>uu;
			v[uu].push_back(i);
		}
		if(n<=13){
			dfs(1);
			cout<<maxn<<endl;
		}
	}
	
	return 0;
}
/*
T3 tree
预估分数：8
预估难度：？ 
*/
