#include<bits/stdc++.h>
#define int long long
#define rd read()
using namespace std;
const int N=4005;
inline int read(){
	int x=0,ss=1,s=getchar();while((s<'0'||s>'9')&&s!='-')s=getchar();
	if(s=='-')ss=-1,s=getchar();
	while(s>='0'&&s<='9')x=x*10+(s^48),s=getchar();
	return x*ss;
}
int n,m,ans,res,c[N],vis[N][N];vector<int> v[N];
inline void dfs(int x,int f){
	for(int i:v[x])if(i!=f)
	{
		dfs(i,x);
		for(int j=0;j<=n;++j)vis[x][j]+=vis[i][j];
	}
	++vis[x][c[x]];
	for(int i=0;i<=n+1;++i)if(!vis[x][i]){res+=i;break;}
}
inline int chk(){
	for(int i=1;i<=n;++i)
		for(int j=0;j<=n+1;++j)vis[i][j]=0;
	res=0,dfs(1,0);
	return res;
}
inline void dfs(int x){
	if(x>n)return ans=max(ans,chk()),void();
	for(int i=0;i<=n;++i)c[x]=i,dfs(x+1);
} 
inline void sol(){
	n=rd,m=rd,ans=0;
	for(int i=1;i<=n;++i)v[i].clear();
	for(int i=2;i<=n;++i)v[rd].push_back(i);
	dfs(1);cout<<ans<<'\n';
} 
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T=rd;
	while(T--)sol();
	return 0;
}
