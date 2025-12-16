#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e4+10;
inline int read(){
	char c=getchar();int now=0,res=1;
	while(!isdigit(c))res=(c=='-'?-1:1),c=getchar();
	while(isdigit(c))now=now*10+c-'0',c=getchar();
	return now*res;
}
int n,m,siz[N],f[350][350];
vector<int>a[N];
vector<int>line[N];
//f[u][i] g[v][i]
void dfs(int u){
	siz[u]=1;
	for(auto v:a[u])dfs(v),siz[u]+=siz[v];
}
void dfs1(int u){
	f[u][0]=1;f[u][1]=0;
	int sum=0;
	for(auto v:a[u]){
		dfs1(v);sum+=siz[v];
		for(int j=sum;j>=0;j--){
			
			for(int k=0;k<=siz[v];k++){
				if(j+(siz[v]-k)<k)continue;
				f[u][j+(siz[v]-k)]=max(f[u][j+(siz[v]-k)],f[v][k]+f[u][j]);
			}
		}
	}
	for(int j=1;j<=n;j++)f[u][j]+=j;
}
void solve(){
	memset(f,-0x3f,sizeof f);
	n=read(),m=read();
	for(int i=1;i<=n;i++)a[i].clear();
	for(int i=2;i<=n;i++)a[read()].push_back(i);
	dfs(1);	dfs1(1);int ans=0;
	for(int i=1;i<=n;i++)ans=max(ans,f[1][i]);
	printf("%d\n",ans);
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T=read();
	while(T--)solve();
	return 0;
}
