#include<bits/stdc++.h>
using namespace std;
const int N=1e4+10;
int fa[N];int n,m;
vector<int>G[N];
int read(){
	int f=1,sum=0;
	char c =getchar();
	while(c<'0'||c>'9'){
		if(c=='-')f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		sum=sum*10+c-'0';
		c=getchar();
	}
	return f*sum;
}
int t[N],ans;
int p[N];
void dfs(int x,int cnt){
	for(int i=0;i<=n;i++){
		t[x]=i;
		for(int j=0;j<G[x].size();j++) {
			dfs(G[x][j],cnt+1);
		}
		if(cnt==n)solve(1);
		t[x]=0;
	}
	return ;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T=read();
	while(T--){
		n=read(),m=read();
		for(int i=1;i<=n;i++)G[i].clear();
		for(int i=2;i<=n;i++){
			fa[i]=read();
			G[fa[i]].push_back(i);
		}
		dfs(1,1);
		cout<<ans<<endl;
	}
	return 0;
}/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
