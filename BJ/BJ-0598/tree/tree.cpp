#include <bits/stdc++.h>
#define ll long long
using namespace std;
int readd(){
	char c=getchar();int f=0;
	while(c<'0'||c>'9')c=getchar();
	while(c>='0'&&c<='9')f=f*10+c-'0',c=getchar();
	return f;
}void output(int x){
	if(x>9)output(x/10);
	putchar(x%10+'0');
}
int t,n,m,a[15],ans;
vector<int> g[8005],incl[15];
bool vis[8][8];
int getmex(int x){
	for(register int i = 0;i<=n;++i)if(!vis[x][i])return i;
}
int dfs(int nw){
	vis[nw][a[nw]]=1;
	int js=0;
	for(auto f:g[nw]){
		js+=dfs(f);
		for(register int i = 0;i<=n;++i)vis[nw][i]|=vis[f][i];
	}
	return js+getmex(nw);
}
void qpl(int dep){
	if(dep==n+1){
		memset(vis,0,sizeof(vis));
		ans=max(ans,dfs(1));
		return ;
	}
	for(register int i = 0;i<=n;++i){
		a[dep]=i;
		qpl(dep+1);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	t=readd();
	while(t--){
		n=readd(),m=readd();
		for(register int i = 1;i<=n;++i)g[i].clear();
		int u;
		for(register int i = 2;i<=n;++i){
			u=readd();
			g[u].push_back(i);
		}
		ans=-1;
		qpl(1);
		output(ans);putchar('\n');
	}
	return 0;
}
