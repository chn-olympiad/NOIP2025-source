#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
inline ll read(){
	ll n=0; int f=1;
	char c=getchar();
	while(c<'0' || c>'9') {if(c=='-') f=-1; c=getchar();}
	while(c>='0' && c<='9') n=(n<<1)+(n<<3)+c-'0',c=getchar();
	return n*f;
}
const int N=8005;
int f[N],ans=0;
vector<int> g[N];
void dfs(int u){
	f[u]=0;
	for(auto v:g[u]) dfs(v),f[u]=max(f[u],f[v]+1);
	ans+=f[u]+1;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout); 
	int T=read();
	while(T--){
		int n=read(),m=read();
		for(int i=1;i<=n;i++) g[i].clear();
		for(int i=2;i<=n;i++){
			int f=read();
			g[f].push_back(i); 
		}
		ans=0;
		dfs(1);
		printf("%d\n",ans);
	}

	return 0;
}

