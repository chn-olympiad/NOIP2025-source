#include<bits/stdc++.h>
using namespace std;

const int N = 8010;

struct tree
{
	int fa;
	int d;//深度 
	int s;//儿子个数 (不含自身)
	int son[N];
	int v;//价值 
	int num;//权值 
}a[N];

long long n,m;

int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	cin>>T;
	while (T--)
	{
		long long ans = 0;
		cin>>n>>m;
		a[1].fa=0;
		a[1].d=0;
		for (int i=2;i<=n;i++)
		{
			cin>>a[i].fa;
			a[i].d=a[a[i].fa].d+1;
		}
		for (int i=n;i>=1;i--)
		{
			a[a[i].fa].s+=a[i].s+1;
			a[a[i].fa].son[a[a[i].fa].s]=i;
		}
		for (int i=n;i>=1;i--)
		{
			if (a[i].d<a[i].s)//后代比祖先多，成为“被奉献者”
			{
				a[i].v=a[i].num+1;
			}
			if (a[i].d>=a[i].s)//祖先比后代多，成为“奉献者”
			{
				a[i].v=0;//价值为0 
				a[a[i].fa].num+=a[i].s;//祖先价值增加 
			}
		}
		//最后还是不会 
		for (int i=1;i<=n;i++)
		{
			ans+=a[i].v;
			if (a[i].v>0)
			{
				int k;
				for (int j=1;j<=a[i].s;j++)
				{
					k+=a[a[i].son[j]].v;
				}
				if (k==0)
				{
					for (int p=1;p<a[i].v;p++)
					{
						ans+=p;
					}
				}
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
}
//树链剖分，不会 
//3=，退役 
