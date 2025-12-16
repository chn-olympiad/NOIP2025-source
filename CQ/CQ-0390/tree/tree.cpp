#include<bits/stdc++.h>
using namespace std;
template<typename T>
inline void read(T& x)
{
	x=0;int f=1;
	char c=getchar();
	while(c<'0'||c>'9') f*=(c=='-')?-1:1,c=getchar();
	while(c>='0'&&c<='9') x=x*10+(c-'0'),c=getchar();
	x*=f;
}
template<typename T>
void write(T x)
{
	if(x<0) putchar('-'),x*=-1;
	if(x>=10) write(x/10);
	putchar(x%10+'0');
}
const int N=8005;
int T,n,m,a[N],ans,sum;
bitset<N>b[N];
vector<int>g[N];
inline int mex(int p){for(int i=0;i<=n+1;i++)if(!b[p][i])return i;return n+1;}
void getans(int u)
{
//	if(u==1)
//	{
//		for(int i=1;i<=n;i++) cout<<a[i]<<endl;
//	}
	if(u==1) sum=0;
	b[u].reset();
	b[u][a[u]]=1;
	for(int v:g[u]) getans(v),b[u]|=b[v];
//	cout<<u<<' '<<mex(u)<<endl;
	sum+=mex(u);
	if(u==1)
	{
//		if(sum>ans)
//		{
//			for(int i=1;i<=n;i++) cout<<a[i]<<' ';
//			cout<<endl;	
//		}
		ans=max(ans,sum);
	}
}
void dfs(int p)
{
	if(p>n) getans(1);
	else for(int i=0;i<=min(n,6);i++)a[p]=i,dfs(p+1);
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	read(T);
	while(T--)
	{
		read(n);read(m);
		for(int i=1;i<=n;i++) g[i].clear();
		for(int v=2,u;v<=n;v++) read(u),g[u].push_back(v);
		ans=0;
//		a[1]=4;a[2]=3;a[4]=2;a[3]=1;a[6]=1;a[5]=0;a[7]=0;
//		getans(1);
//		cout<<ans<<endl;
//		continue;
		dfs(1);
		write(ans);putchar(10);
	}
	return 0;
}
