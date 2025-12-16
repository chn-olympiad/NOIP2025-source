#include<bits/stdc++.h>
using namespace std;
const int N=8e3+10,M=810;
inline long long read(){
	long long x=0,f=1;char c=getchar();
	while(c<'0'||c>'9'){if(c=='-')f=-f;c=getchar();}
	while(c>='0'&&c<='9'){x=x*10+c-'0';c=getchar();}
	return x*f;
}
int f[N],n;
bool leaf[N];
vector<int>e[N];
int dp[N][2],maxa[N][2];
bool cmp(int x,int y){
	return sz[x]>sz[y];
}
int a[N],sz[N],dep[N];

void dfs1(int x,int fa){
	sz[x]=1;
	dep[x]=dep[fa]+1;
	for(auto y:e[x]){
		dfs1(y,x);
		sz[x]+=sz[y];
	}
	return;
}
void dfs2(int x,int fa){
	if(leaf[x]==0){
		maxa[x][0]=0;
		maxa[x][1]=maxa[fa[x]][0];
		return;
	}
	for(auto y:e[x]){
		dfs1(y,x);
		maxa[x][0]=max(maxa[x][0],maxa[y][1]+1);
	}
}
void solve(){
	memset(dp,0,sizeof(dp));
	n=read(),m=read();
	for(int i=2;i<=n;i++){
		f[i]=read();
		e[f[i]].push_back(i);
		leaf[f[i]]=1;
	}
	if(m==2){
		dfs1(1,0);
		sort(e[1].degin(),e[1].end(),cmp);
		printf("%d\n",1+sz[e[1][0]]+n);
		return;
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t=read();
	while(t--)solve();
	return 0;
}
