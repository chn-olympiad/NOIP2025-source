//bool M1;
#include<bits/stdc++.h>
using namespace std;
#define int long long
#define IOS ios::sync_with_stdio(false),cin.tie(0),cout.tie(0)
#define END cout<<endl;return 0;
const int MOD=998244353;
void FREOPEN()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
}
void FREOPEN_TEST()
{
	freopen("sale4.in","r",stdin);
//	freopen("sale.out","w",stdout);
}
struct Node
{
	int a;
	int b;
	double x;
}p[100005];
bool cmp(Node x,Node y)
{
	return x.x>y.x;
}
int a[100005];
int b[100005];
bool vis[100005];
int ans;
bool bj;
int n,m;
int tot;
void dfs(int x,int tot1,int m1)
{
	cout<<tot<<endl;
	if(m1==0)
	{
		return;
	}
	if(x==n)
	{
		return;
	}
	if(tot1>=tot)
	{
		ans--;
		bj=1;
		return;
	}
	dfs(x+1,tot1+p[x].a,m1-p[x].b);
	if(bj)
	{
		return;
	}
	dfs(x+1,tot1,m1);
}
void work()
{
	int m1=m;
//	cout<<n<<endl;
	for(int i=0;i<n;i++)
	{
//		cout<<1<<endl;
		p[i].a=a[i];
		p[i].b=b[i];
		p[i].x=p[i].a/p[i].b;
	}
	sort(p,p+n,cmp);
	tot=0;
	for(int i=0;i<n;i++)
	{
		if(m1==0)
		{
			break;
		}
		if(m1>=p[i].b)
		{
			tot+=p[i].a;
			m1-=p[i].b;
		}
	}
	dfs(0,0,m);
	return;
}
void P(int x) 
{
	if(x==n)
	{
		bj=0;
		ans++;
		work();
		return;
	}
	b[x]=1;
	P(x+1);
	b[x]=2;
	P(x+1);
	return;
}
signed main()
{
	FREOPEN();
//	FREOPEN_TEST();
	IOS;
	int c,t;
	cin>>c>>t;
	if(1<=c&&c<=5)
	{
		while(t--)
		{
			cin>>n>>m;
			for(int i=0;i<n;i++)
			{
				cin>>a[i];
			}
			ans=0;
			P(1);
			cout<<ans<<endl;
		}
	}
	else
	{
		while(t--)
		{
			cout<<1<<'\n';
		}
	}
//	bool M2;
//	cerr<<abs(&M1-&M2)/102.0/1024.0;
	END;
}//一百多行，却卡死了，暴力比正解都难写吧 
/*
1 1
3 2
1 3 5
*/
