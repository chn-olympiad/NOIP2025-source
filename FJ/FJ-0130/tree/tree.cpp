#include<algorithm>
#include<iostream>
#include<cstdio>
#include<vector>
#include<queue>
#define ll long long
#define MOD 998244353
#define Hoshino 520520520520ll
inline void write(ll x)
{
	if(x<0)putchar(45),x=-x;
	if(x>9)write(x/10);
	putchar(x%10^48);
}
inline ll read()
{
	ll x=0;char a=getchar();bool c=0;
	for(;a<'0'||a>'9';a=getchar())c|=a==45;
	for(;a>='0'&&a<='9';a=getchar())x=(x<<3)+(x<<1)+(a^48);
	return c?-x:x;
}
#define R read()
using namespace std;

ll t;
ll n,m;
ll p[8002],sn[8002],S[8002],f[8002][2],sz[8002][2];
vector<ll>son[8002];

inline bool cmp(ll a,ll b){return S[a]<S[b];}
inline void init(ll x)
{
	S[x]=1;
	for(ll i=0;i<sn[x];++i)
	{
		init(son[x][i]);
		S[x]+=S[son[x][i]];
	}
	sort(son[x].begin(),son[x].end(),cmp);
}
inline void dfs(ll x)
{
	if(!sn[x]){sz[x][0]=sz[x][1]=f[x][0]=f[x][1]=1;return;}
	sz[x][0]=sz[x][1]=f[x][0]=f[x][1]=0;
	for(ll i=0;i<sn[x];++i)
	{
		dfs(son[x][i]);
		f[x][1]+=f[son[x][i]][1];
		f[x][0]+=f[son[x][i]][0];
		sz[x][1]=max(sz[x][1],sz[son[x][i]][1]+1);
		sz[x][0]=max(sz[x][0],sz[son[x][i]][0]+1);
		cout<<x<<"  "<<f[x][1]<<endl;
	}
	cout<<x<<"::"<<f[x][1]<<"|"<<f[x][0]<<"  "<<sz[x][1]<<"|"<<sz[x][0]<<endl;
	f[x][1]+=sz[x][1];
	f[x][0]+=sz[x][0];
	ll sum=0,Sum=0;
	for(ll i=0;i<sn[x]-1;++i)
	{
		sum+=S[son[x][i]];Sum+=f[son[x][i]][1];
		cout<<x<<"->"<<son[x][i]<<"  "<<sum<<" "<<Sum<<endl;
		if(f[x][0]<=f[x][1]-Sum+sum)f[x][0]=f[x][1]-Sum+sum,sz[x][0]+=sum;
	}
	cout<<x<<": "<<f[x][0]<<" "<<sz[x][0]<<","<<f[x][1]<<endl;
}

int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	
	t=R;
	while(t--)
	{
		n=R,m=R;
		for(ll i=1;i<=n;++i)sn[i]=0;
		for(ll i=2;i<=n;++i)p[i]=R,son[p[i]].push_back(i),++sn[p[i]];
		cout<<1<<endl;
		init(1);
		dfs(1);
		write(max(f[1][0],f[1][1])),putchar(10);
	}
	return 0;
}
