#include<bits/stdc++.h>
using namespace std;
#define int long long 

inline int read()
{
	int x(0);
	char ch(getchar());
	while(!isdigit(ch))ch=getchar();
	while(isdigit(ch))x=(x<<3)+(x<<1)+(ch^48),ch=getchar();
	return x;
}

const int N=20;
int n,m,p[N],num[N],ans;
bitset<N>bit[N],one;

inline void update()
{
	for(int i=1;i<=n;i++)
		bit[i].reset();
	int res=0;
	for(int i=n;i>=1;i--)
	{
		bit[i].set(num[i]);
		bit[p[i]]|=bit[i];
		res+=(bit[i]^one)._Find_first();
	}
	ans=max(ans,res);
	return ;
}

void dfs(int cur)
{
	if(cur==n+1)
	{
		update();
		return ;
	}
	for(int i=0;i<=n-1;i++)
	{
		num[cur]=i;
		dfs(cur+1);
	}
	return ;
}

inline void Work()
{
	n=read(),m=read();
	one.reset();
	one.set(0);
	for(int i=2;i<=n;i++)
	{
		p[i]=read();
		one.set(i-1);
	}
	one.set(n);
	ans=0;
	dfs(1);
	cout<<ans<<"\n";
	return ;
}

signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T(read());
	while(T--)
		Work();
	return 0;
}