#include<bits/stdc++.h>
namespace chuazen{
	#define int long long
	#define ufor(i,x,y) for(int i=x;i<=y;i++)
	#define dfor(i,x,y) for(int i=x;i>=y;i--)
	#define N 8005
	char out[100];
	inline int read(){
		int f=1,x=0;
		char c=getchar();
		while(c<'0'||c>'9'){if(c=='-')f=-1;c=getchar();}
		while(c>='0'&&c<='9'){x=x*10+c-'0';c=getchar();}
		return f*x;
	}
	inline void write(int x){
		if(x<0)putchar('-'),x=-x;
		int tp=0;
		do out[++tp]=x%10+'0',x/=10; while(x);
		while(tp)putchar(out[tp--]);
	}
}
using namespace std;
using namespace chuazen;
int T;
int n,m,u;
int w[N],ans,res;
int cot[N][N];
vector<int> mp[N];
inline void init(){
	n=read(),m=read();
	ufor(i,1,n)mp[i].clear();
	ufor(i,1,n-1){
		u=read();
		mp[u].push_back(i+1);
	}
}
inline int solve(int x){
	cot[x][w[x]]=1;
	ufor(j,0,(int)mp[x].size()-1){
		int y=mp[x][j];
		res+=solve(y);
		ufor(i,0,n-1)cot[x][i]|=cot[y][i];
	}
	ufor(i,0,n)if(!cot[x][i])return i;
}
inline void dfs(int dep){
	if(dep==n+1){
		ufor(i,1,n)ufor(j,0,n)cot[i][j]=0; res=0;
		res+=solve(1);
		ans=max(ans,res);
		return;
	}
	ufor(i,0,n-1)w[dep]=i,dfs(dep+1);
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);

	T=read();
	while(T--){
		init();
		dfs(1);
		write(ans),putchar('\n');
	}

	fclose(stdin);
	fclose(stdout);
	return 0;
}

