#include<bits/stdc++.h>
using namespace std;
#define int long long
int read(){
	int x=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')f=-f;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x=x*10+c-'0';
		c=getchar();
	}
	return x*f;
}
const int N=14;
int n,m;
int fa[N];
int f[N][1<<N];
int g[N][1<<N];
vector<int>v[N];
void dfs(int x){
	for(int i=0;i<n;i++)f[x][(1<<i)]=0;
	for(int i=0;i<v[x].size();i++){
		int u=v[x][i];
		dfs(u);
		for(int j=0;j<(1<<n);j++){
			for(int k=0;k<(1<<n);k++){
				g[x][j|k]=max(g[x][j|k],f[x][j]+f[u][k]);
			}
		}
		for(int j=0;j<(1<<n);j++){
			f[x][j]=g[x][j];
			g[x][j]=-1e18;
		}
	}
	for(int j=0;j<(1<<n);j++){
		for(int k=0;k<=n;k++){
			if(((1<<k)&j)==0){
				f[x][j]+=k;
				break;
			}
		}
	}
}
void sl(){
	cin>>n>>m;
	for(int i=1;i<=n;i++)v[i].clear();
	for(int i=2;i<=n;i++){
		fa[i]=read();
		v[fa[i]].push_back(i);
	}
	memset(f,-0x3f,sizeof(f));
	memset(g,-0x3f,sizeof(g));
	dfs(1);
	int ans=0;
		for(int i=0;i<(1<<n);i++)
		ans=max(ans,f[1][i]);
	cout<<ans<<"\n";
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t=1;
	cin>>t;
	while(t--){
		sl();
	}
	return 0;
}

