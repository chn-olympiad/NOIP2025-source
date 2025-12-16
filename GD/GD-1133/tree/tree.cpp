#include<bits/stdc++.h>
using namespace std;
int T,n,m,cnt,h[8005],fa[8005];
struct E{
	int v,nxt;
}e[8005];
namespace Main1{
	int sum,ans,a[8005],kx[8005],bx[8005];
	void dg2(int x)
	{
		bx[x]|=(1<<a[x]);
		int mx=0;
		for(int i=h[x];i;i=e[i].nxt)
		{
			dg2(e[i].v);
			mx=max(mx,kx[e[i].v]);
			bx[x]|=bx[e[i].v];
		}
		for(int i=mx/*0*/;i<=n+1;i++)
			if((bx[x]&(1<<i))==0)
			{
				sum+=i;
				kx[x]=i; 
//				cout<<x<<" "<<i<<" QuanZhi\n";
				break;
			}
	}
	void dg(int x)
	{
		if(x>n)
		{
			sum=0;
			for(int i=1;i<=n;i++)
				bx[i]=0;
//			for(int i=1;i<=n;i++)
//				cout<<a[i]<<" ";
//			cout<<"\n";
			dg2(1);
			ans=max(ans,sum);
			return;
		}
		for(int i=0;i<=n;i++)
		{
			a[x]=i;
			dg(x+1); 
		}
	}
	void main()
	{
		dg(1);
		cout<<ans<<"\n";
	}
}
//namespace Main2{
//	int f[8005][8005],g[8005],sz[8005];
//	void dg(int x)
//	{
//		sz[x]=1;
//		for(int i=h[x];i;i=e[i].nxt)
//		{
//			dg(e[i].v);
//			sz[x]+=sz[e[i].v];
//		}
//	}
//	void dg2(int x)
//	{
//		for(int i=h[x];i;i=e[i].nxt)
//		{
//			dg2(e[i].v);
//			for(int j=0;j<=sz[x];j++)
//			{
//				
//			}
//		}
//		for(int i=0;i<=sz[x];i++)
//			g[x]=max(g[x],f[x][i]);
//	}
//	void main()
//	{
//		dg(1);
//		dg2(1); 
//	}
//}
void add(int u,int v)
{
	e[++cnt]={v,h[u]};
	h[u]=cnt;
}
void Main()
{
	cin>>n>>m;
	cnt=0;
	for(int i=1;i<=n;i++)
		h[i]=0;
	for(int i=2;i<=n;i++)
	{
		cin>>fa[i];
		add(fa[i],i);
	}
//	if(m<=2)Main2::main();
	Main1::main();
}
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>T;
	while(T--)Main();
	return 0;
}
