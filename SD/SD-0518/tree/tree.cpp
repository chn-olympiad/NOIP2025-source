#include<bits/stdc++.h>

using namespace std;

const long long N=1e5+7,M=1e4+7;

struct Node
{
	long long ls;//上一个的坐标 
	long long w;//当前位置值 
	long long d;//深度 
	long long nx;
}a[N];

long long t,n,maxx,m;
long long b[M];

void Build()
{
	for(long long i=n;i>=1;i--)
	{
			if(a[i].nx==0)
			{
				a[i].w=a[a[i].ls].w;
				a[a[i].ls].w++;	
			}
			if(a[i].nx!=0)
			{
				long long ii=i;
				while(ii!=0)
				{
					a[a[i].ls].w=max(a[a[i].ls].w,a[i].w+1);
					ii=a[ii].ls;
					//cout<<ii<<" ";
				}	
			}	
	}
//	for(long long i=n;i>=1;i--)
//	{
//		if(a[a[i].ls].nx!=0&&a[i].ls!=0)
//		{
//			a[a[i].ls].w=max(a[a[i].ls].w,a[i].w+1);
//		}
//	}
}

void Solve()
{
	long long ans=0;
	for(long long i=1;i<=n;i++)
	{
		if(a[i].nx!=0)
		{
			ans+=a[i].w+1;
		}
		else//==0
		{
			if(a[i].w==0)
			{
				ans+=1;
			} 
		}
	}
	cout<<ans<<"\n";
}

int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--)
	{
		cin>>n>>m;
		a[1].ls=0;
		a[1].d=0;
		a[1].w=0;
		maxx=-1;
		for(long long i=2;i<=n;i++)
		{
			a[i].w=0;
			cin>>a[i].ls;
			a[a[i].ls].nx++;
			a[i].d=a[a[i].ls].d+1;
			maxx=max(maxx,a[i].d);
		}
		Build();
//		for(long long i=1;i<=n;i++)
//		{
//			cout<<a[i].w<<" ";
//		}
//		cout<<"\n";
		Solve();
	}
	return 0;
}


/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
