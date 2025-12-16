#include<bits/stdc++.h>
#define Nxt puts("")
#define Spa putchar(' ')
#define Pline puts("-------------------------")
namespace FastIO{
	int read(int &a){
		a=0;
		char c=getchar();
		bool f=0;
		while(!isdigit(c)){
			if(c=='-')f=1;
			c=getchar();
		}
		while(isdigit(c)){
			a=(a<<3)+(a<<1)+(c-'0');
			c=getchar();
		}
		if(f)a=-a;
		return a;
	}
	void write(int x){
		if(x<0)putchar('-'),x=-x;
		int st[35];
		int top=0;
		do{
			st[++top]=x%10;
			x/=10;
		}while(x);
		while(top)putchar('0'+st[top--]);
	}
}
using namespace FastIO;
using namespace std;
int n,m,ans;
int f[20][1<<18],g[1<<18];
vector<int>e[20];
void dfs(int u){
	if(e[u].empty()){
		f[u][0]=-0x3f3f3f3f;
		f[u][1]=1;
		for(int j=0;j<(1<<n);j++)
			f[u][j]=-0x3f3f3f3f;
		for(int i=1;i<n;i++)
			f[u][1<<i]=0;
		return ;
	}
	for(int j=0;j<(1<<n);j++)
		f[u][j]=-0x3f3f3f3f;
	for(int i=0;i<n;i++)
		f[u][1<<i]=0;
	int sz=e[u].size();
	for(int i=0;i<sz;i++){
		int v=e[u][i];
		dfs(v);
		g[0]=0;
		for(int j=1;j<(1<<n);j++)
			g[j]=-0x3f3f3f3f;
		for(int i=0;i<(1<<n);i++)
			for(int j=0;j<(1<<n);j++){
				g[i|j]=max(g[i|j],f[u][i]+f[v][j]);
//				if(u==2&&v==4&&(i|j)==127)write(f[u][i]),Spa,write(f[v][j]),Nxt;
			}
//		if(u==2)write(v),Spa,write(f[u][127]),Nxt;
		for(int j=0;j<(1<<n);j++)
			f[u][j]=g[j];
	}
//	write(u),Nxt;
	for(int j=0;j<(1<<n);j++){
		int tmp=0;
		while(j&1<<tmp)tmp++;
		f[u][j]+=tmp;
//		write(f[u][j]),Spa;
	}
//	Nxt;
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	read(t);
	while(t--){
		read(n),read(m);
		for(int i=1;i<=n;i++)e[i].clear();
		for(int i=2,fa;i<=n;i++){
			read(fa);
			e[fa].push_back(i);
		}
		dfs(1);
		int ans=-1;
		for(int i=1;i<(1<<n);i++){
			ans=max(ans,f[1][i]);
//			if(f[1][i]==19)write(i),Nxt;
		}
			
		write(ans),Nxt;
	}
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
