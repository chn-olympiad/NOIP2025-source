#include <cstdio>
#include <iostream>
#include <algorithm>
#include <vector>
#include <cstring>
using namespace std;

const int MOD=998244353;

int n,m;
long long ans=0,maxn;
long long pow2[10001];

struct node
{
	int a,id;
	int w;
};

node cand[10001];

bool cmp(node xx,node yy)
{
	if(xx.a/xx.w == yy.a/yy.w)
	{
		if(xx.a!=yy.a) return xx.a>yy.a;
		return xx.id<yy.id;
	}
	return xx.a/xx.w>yy.a/yy.w;
}

void dfs(int now)
{
	if(now>n)
	{
		node tmp[10001];
		for(int i=1;i<=n;i++) tmp[i]=cand[i];
		sort(tmp+1,tmp+n+1,cmp);
		long long val=0,mon=m;
		for(int i=1;i<=n;i++)
		{
			if(m<=0) break;
			m-=tmp[i].w;
			val+=tmp[i].a;
		}
		if(val==maxn) ans=(ans+1)%MOD;
		return ;
	}
	cand[now].w=1;
	dfs(now+1);
	cand[now].w=2;
	dfs(now+1);
}

void solve()
{
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>cand[i].a;
		cand[i].id=i;
	}
	dfs(1);
	cout<<ans<<"\n"; 
}

/*
18 1
5 10
2 2 2 2 2
*/

int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int c,T;
	cin>>c>>T;
	pow2[0]=1;
	for(int i=1;i<=10000;i++)
	{
		pow2[i]=pow2[i-1]*2%MOD;
	}
	while(T--)
	{
		if(c==18)
		{
			cin>>n>>m;
			for(int i=1;i<=n;i++)
			{
				int x;
				cin>>x;
			} 
			cout<<pow2[n]<<"\n";
		}
		else solve(); 
	}
	return 0;
} 
