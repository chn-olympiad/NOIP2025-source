#include<bits/stdc++.h>
using namespace std;
#define ll long long
inline int read(){
	int x=0,t=0;
	char c=getchar();
	while(c<'0'||c>'9') t|=c=='-',c=getchar();
	while(c>='0'&&c<='9') x=x*10+c-'0',c=getchar();
	return t?-x:x;
}
inline void putc(char c){ putchar(c); }
inline void write(int x){
	if(x<0) putc('-'),x=-x;
	if(x>9) write(x/10);
	putc('0'+x%10);
}
#define pii pair<int,int>
#define mpr make_pair
#define fir first
#define sec second
/*
记 i 处用了 c 个点，则 v_i=max(v_j)+c
即任意选择一个儿子继承其 v，自动取到最大值
得到每个点处用的贡献，则每个点都会选择到根路径上的最大贡献处
设 f[x][i][j] 表示到这条链顶距离为 i，到根路径上 i 的最大值为 j
f[x][i][j]=\max_t(f[t][i+1][max(i+1,j)],\sum_{y!=t}f[y][1][j])+j 
*/
const int N=8000+10,M=800+10;
int T,n,m,fa[N],dep[N],mxd[N],siz[N],sc[N],mxsc[N];
vector<int>a[N],f[N][M];
inline void dfs0(int x){
	mxd[x]=1,siz[x]=1,dep[x]=dep[fa[x]]+1;
	sc[x]=mxsc[x]=a[x].size();
	for(auto t:a[x])
		dfs0(t),mxd[x]=max(mxd[x],mxd[t]+1),siz[x]+=siz[t],mxsc[x]=max(mxsc[x],mxsc[t]);
}
inline int dfs(int x,int i,int j){
	if(!sc[x]) return j;
	if(j>=i+mxd[x]-1) return 1ll*siz[x]*j;
	if(mxsc[x]==1) return 1ll*(j-i)*j+1ll*(siz[x]-j+i)*(j+i+siz[x]-1)/2;
	if(f[x][i][j-i]!=-1) return f[x][i][j-i];
	int sum=j,mx=0;
	for(int t:a[x])
		sum+=dfs(t,1,j);
	for(int t:a[x])
		mx=max(mx,sum-dfs(t,1,j)+dfs(t,i+1,max(i+1,j)));
	return f[x][i][j-i]=mx;
}
int main(){
//	system("fc tree1.out tree1.ans /n");
//	system("fc tree2.out tree2.ans /n");
//	system("fc tree3.out tree3.ans /n");
//	system("fc tree4.out tree4.ans /n");
//	system("fc tree5.out tree5.ans /n");
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	T=read();
	while(T--){
		n=read(),m=read();
		for(int i=2;i<=n;i++)
			a[fa[i]=read()].push_back(i);
		dfs0(1);
		for(int x=1;x<=n;x++)
			for(int i=1;i<=dep[x];i++)
				f[x][i]=vector<int>(mxd[x]-1,-1);
		write(dfs(1,1,1)),putc('\n');
		for(int i=1;i<=n;i++)
			a[i].clear();
	}
}
