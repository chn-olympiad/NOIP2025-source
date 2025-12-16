#include <iostream>
#include <vector>
#include <cstring>
inline void printt(int x){
	if(x<0) putchar('-'),x=-x;
	if(x>9) printt(x/10);
	putchar(x%10+'0');
}
inline void print(int x){
	printt(x);
	puts("");
}
inline int read(){
	int res=0,flg=1;
	char c;
	c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') flg=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		res=res*10+c-'0';
		c=getchar();
	}
	return res*flg;
}
const int N=8e3+1;
std::vector<int> G[N];
int t,n,m,ans,v[N];
inline void dfs(int u,int fa,int l){
	v[u]=l;
	for(int i=0;i<(int)G[u].size();i++){
		int vv=G[u][i];
		if(vv==fa) continue;
		dfs(vv,u,l*(i+1)/G[u].size());
		ans+=l*(i+1)/G[u].size()>0?0:l;
	}
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	t=read();
	while(t--){
		n=read(),m=read(),ans=0;
		memset(v,0,sizeof(v));
		for(int x,i=1;i<n;i++){
			x=read();
			G[i].push_back(x);
			G[x].push_back(i);
		}
		dfs(1,0,n);
		print(ans);
		for(int i=1;i<=n;i++) G[i].clear();
	}
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
