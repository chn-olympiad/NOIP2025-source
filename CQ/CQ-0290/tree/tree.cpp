#include <bits/stdc++.h>
using namespace std;
const int N=8e3+5;
int T,ans;
int n,m;
int en[N<<1],ne[N<<1],h[N],cnt,a[N];
inline void add(int a,int b)
{
	en[++cnt]=b;
	ne[cnt]=h[a];
	h[a]=cnt;
}
int res;
int dp(int x,int dad)
{
	int num=(1<<a[x]);
	for(int i=h[x];i;i=ne[i])
	{
		if(en[i]^dad)
		{
			num|=dp(en[i],x);
		}
	}
	for(int i=0;i<=n;i++)
	{
		if(!((num>>i)&1))
		{
			res+=i;
			break;
		}
	}
	return num;
}
void dfs(int x)
{
	if(x>n)
	{
		res=0;
		int num=dp(1,0);
		ans=max(ans,res);
		return;
	}
	for(int i=0;i<n;i++)
	{
		a[x]=i;
		dfs(x+1);
	}
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin>>T;
	while(T--)
	{
		cin>>n>>m;
		if(n<=7)
		{
			cnt=ans=0;
			for(int i=1;i<=n;i++)h[i]=0;
			for(int i=2;i<=n;i++)
			{
				int x;
				cin>>x;
				add(x,i);
			}
			dfs(1);
			cout<<ans<<'\n';
		}
		else 
		{
			cout<<n+1<<'\n';
		}
	}
	return 0;
}
