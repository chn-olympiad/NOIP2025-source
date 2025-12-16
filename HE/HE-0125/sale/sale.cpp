//!noip@Nov29,2025:dream 
#include<bits/stdc++.h>
using namespace std;
const int mod=998244353;
int c,t,n,m,cunm;
int ans=0,now=0,aans=0;
long long daan[5005];
struct node{
	long long a,b;
}d[5005];
void dfs(int x,int jg)
{
	if(x==n+1)
	{
		ans=max(ans,now);
		return ;
	}
	for(int i=0;i<=1;i++)
	{
		if(i==1&&jg>=d[x].b)
		{
			jg-=d[x].b;
			now+=d[x].a;
			dfs(x+1,jg);
			jg+=d[x].b;
			now-=d[x].a;
		}
		else
		{
			dfs(x+1,jg);
		}
	}
}
bool pan(node x,node y)
{
	if(x.a*y.b>y.a*x.b)
	{
		return true;
	}
	else if(x.a*y.b==y.a*x.b)
	{
		if(x.a>y.a)
		{
			return true;
		}
		else if(x.a==y.a)
		{
			return true;
		}
		else
		{
			return false;
		}
	}
	else
	{
		return false;
	}
//	if(x.b==y.b)
//	{
//		return x.a>=y.a;
//	}
//	else if(x.b==1)
//	{
//		if(x.a*2>y.a)
//		{
//			return true;
//		}
//		else if(x.a*2==y.a)
//		{
//			return true;
//		}
//		else
//		{
//			return false;
//		}
//	}
//	else
//	{
//		if(x.a>y.a*2)
//		{
//			return true;
//		}
//		else if(x.a==y.a*2)
//		{
//			return true;
//		}
//		else
//		{
//			return false;
//		}
//	}
} 
bool pan2(int x,int y)
{
	return x>y;
}
int mi(int x)
{
	int da=1;
	for(int i=1;i<=x;i++)
	{
		da*=2;
		da%=mod;
	}
	return da;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	if(c<=5)
	{
		while(t--)
		{
			aans=0;
			cin>>n>>m;
			cunm=m;
			for(int i=1;i<=n;i++)
			{
				cin>>d[i].a;
			}
			for(int i=0;i<=(1<<n)-1;i++)
			{
				//cout<<i<<'\n';
				cunm=m;
				for(int j=0;j<n;j++)
				{
					if((i>>j)&1)
					{
						d[j+1].b=2;
					}
					else
					{
						d[j+1].b=1;
					}
				}
				sort(d+1,d+1+n,pan);
				for(int j=1;j<=n;j++)
				{
					//cout<<d[j].a<<" "<<d[j].b<<'\n';
					if(cunm>=d[j].b)
					{
						cunm-=d[j].b;
						daan[i]+=d[j].a;
					}
				}
				ans=0,now=0;
				dfs(1,m);
				if(daan[i]==ans)
				{
					aans++;
				}
				cout<<i<<" "<<daan[i]<<" "<<ans<<'\n';
			}
			cout<<aans<<'\n';
		}
	}
	else
	{
		while(t--)
		{
			//cin>>n>>m;
			cout<<mi(n)-1<<'\n';
		}
	}
	//cout<<"freopen!";
	return 0;
}
