#include<bits/stdc++.h>
using namespace std;
#define int long long
int t,n,m,x,ans,f[100100],k[100100];
vector<int>g[100100];
int read(){
	int x=0,f=1;
	char c=getchar();
	while('0'>c||c>'9'){
		if(c=='-')f=-1;
		c=getchar();
	}
	while('0'<=c&&c<='9'){
		x=x*10+c-'0';
		c=getchar();
	}
	return x*f;
}
void dfs1(int x){
	int y;k[f[x]]=0;
	for(int i=0;i<g[x].size();i++){
		y=g[x][i];dfs1(y); 
	}
}
void dfs(int x){
	if(x==n+1){
		int sum=0;
		for(int i=1;i<=n;i++){
			for(int j=0;j<=n;j++)k[j]=1;
			dfs1(i);
			for(int j=0;j<=n;j++){
				if(k[j]){
					sum+=j;break;
				}
			}
		}
		ans=max(ans,sum);
		return ;
	}
	for(int i=0;i<n;i++){
		f[x]=i;dfs(x+1);
	}
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	t=read();
	while(t--){
		n=read();m=read();
		for(int i=1;i<=n;i++)g[i].clear();
		for(int i=2;i<=n;i++){
			x=read();g[x].push_back(i);
		}
		ans=0;dfs(1);printf("%lld\n",ans);
	}
	return 0;
}

