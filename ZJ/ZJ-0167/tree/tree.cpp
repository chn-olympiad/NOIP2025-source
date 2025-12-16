#include<bits/stdc++.h>
#define ll long long
#define inf64 (ll)0x3f3f3f3f3f3f3f3f
#define inf32 (int)0x3f3f3f3f
#define _inf32 (int)0xc0c0c0c0
#define _inf64 (ll)0xc0c0c0c0c0c0c0c0
#define N 8010
#define M 810
inline int in(){
	int sum=0;
	bool op=0;
	char c=getchar();
	while(c<48||57<c)op=(c==45?1:0),c=getchar();
	while(48<=c&&c<=57)sum=(sum<<3)+(sum<<1)+c-48,c=getchar();
	return op?(~sum)+1:sum;
}
using namespace std;
int t,n,m;
int fa[N][N],siz[N][N];
ll dp[N],dpu[N];
vector<int> e[N];
void dfs1(int u){
	for(int i=e[u].size()-1;i>=0;i--){
		int v=e[u][i];
		dfs1(v);
	}
}
void Main(){
	n=in(),m=in();
	for(int i=2;i<=n;i++){
		fa[i]=in();
		e[fa[i]].push_back(i);
	}
	dfs1(1);
	dfs2(1);
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	t=in();
	while(t--)Main();
}