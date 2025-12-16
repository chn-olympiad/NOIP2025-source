#include<bits/stdc++.h>
#define N 8005
#define ll long long
using namespace std;
template<typename T> void read(T &x){
	x=0;int f=0;char c=getchar();
	for(;c<'0'||c>'9';c=getchar()) f=(c=='-');
	for(;c>='0'&&c<='9';c=getchar()) x=x*10+c-'0';
	if(f) x=-x;
}
int n,m;
int fa[N];
vector<int> son[N];
int f[N][N];
int siz[N];
void dfs(int x){
	siz[x]=1;
	for(int y:son[x]) dfs(y),siz[x]+=siz[y];
	for(int i=0;i<=siz[x];i++) f[x][i]=0;
	
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	read(T);
	while(T--){
		read(n),read(m);
		for(int i=2;i<=n;i++) {
			read(fa[i]);
			son[fa[i]].push_back(i);
		}
		dfs(1);
		int ans=0;
		for(int i=0;i<=n;i++) ans=max(ans,f[1][i]);
		cout<<ans<<"\n";
		for(int i=1;i<=n;i++) son[i].clear();
	}
	return 0;
}


