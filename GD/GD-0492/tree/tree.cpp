#include<bits/stdc++.h>
using namespace std;
const int N=8e3+10;
 
int T;
int n,m; 
vector<int>tr[N];

bool b[10][10];int val[N],res=0,ans=0;

void sm0(int x,int fa)
{
	b[x][val[x]]=1;
	for(auto y:tr[x])
	{
		if(y==fa) continue;
		sm0(y,x);
		for(int i=0;i<n;i++)
			b[x][i]|=b[y][i];
	}
	for(int i=0;i<=n+1;i++)
	{
		if(b[x][i]==0)
		{
			res+=i;
			return ;
		}
	}
} 

void dfs0(int k)
{
	if(k>n)
	{
		memset(b,0,sizeof(b));
		res=0;sm0(1,0);
		ans=max(ans,res);
		
		return ;
	}
	for(int i=0;i<n;i++)
	{
		val[k]=i;
		dfs0(k+1);
	}
		
}
void solve0()
{
	ans=0;
//	cout<<n<<"shit";
	dfs0(1);
	
	cout<<ans<<"\n";
} 
void dfs1(int x,int fa)
{
	int cnt=0,mx=0;
	for(auto y:tr[x])
	{
		if(y==fa)continue;
		
		if(tr[y].size()==0)
		{
			if(cnt==0)ans++;
			val[y]=cnt++;
		}
		else dfs1(y,x);
		mx=max(val[y],mx);	
	}
	val[x]=mx+1;
	ans+=val[x]+1;
}
void solve()
{
	ans=0;
	dfs1(1,0);
	cout<<ans<<"\n";
	return ;
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	
	cin.tie(0)->sync_with_stdio(0);

	cin>>T;
	while(T--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		tr[i].clear();
		
		for(int i=2;i<=n;i++)
		{
			int fa;cin>>fa;
			tr[fa].push_back(i);
		}
		if(n<=7)
			solve0();
		else solve();
	}
		
	return 0;
}
/*
1
5 2
1 1 2 2
*/
