#include<bits/stdc++.h>
using namespace std;
int T,n,m,ans=0,num[8005];
bool nleaf[8005];
vector<int> t[8005];
int read(){
	char c;
	int f=1,ans=0;
	c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		ans=ans*10+c-'0';
		c=getchar();
	}
	return ans*f;
}
void dfs(int u,int fa){
	if(!nleaf[u]){
		num[u]=++num[fa];
		return ;
	}
	for(int i=0;i<t[u].size();i++){
		int v=t[u][i];
		dfs(v,u);
		num[u]=max(num[u],num[v]);
	}
	num[u]++;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	T=read();
	while(T--){
		memset(nleaf,0,sizeof(nleaf));
		memset(num,0,sizeof(num));
		n=read(),m=read();
		for(int i=1,x;i<=n-1;i++){
			x=read();
			nleaf[x]=1;
			t[x].push_back(i+1);
		}
		for(int i=1;i<=n;i++) num[i]=-1;
		dfs(1,0);
		for(int i=1;i<=n;i++){
			if(!nleaf[i]) ans+=(num[i])?0:1;
			else ans+=num[i]+1;
		}
		cout<<ans<<endl;
		ans=0;
		for(int i=1;i<=n;i++) t[i].clear();
	}
}
//zhi bu hao xiang nian ni de shi hao 
