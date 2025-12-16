#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int M=1e5+5;
struct str
{
	int l,r;
}a[M];
bool cmp(str x,str y)
{
	return x.l<y.l;
}
int n,maxx=2e9,id,bj[M],maxn;
ll m,m2,ans;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;++i)	
		scanf("%d%d",&a[i].l,&a[i].r);
	sort(a+1,a+1+n,cmp);
	for(int i=1;i<=n;++i)
	{
		if(a[i].l+a[i].r<maxx)
		{
			maxx=a[i].l+a[i].r;
			maxn=max(a[i].l,a[i].r);
			id=i;
		}
	}
	for(int i=1;i<=n;i+=2)
		if(a[i].l+a[i+1].l<=maxx&&i+1<=n&&i!=id&&i+1!=id)
		{
			m-=a[i].l+a[i+1].l;
			ans+=2;
			bj[i]=bj[i+1]=1;
		}
	for(int i=1;i<=n;++i)
		if(!bj[i]&&i!=id)
		{
			if(a[i].l<max(a[id].l,a[id].r))
			{
				if(a[id].l==a[id].r)
				{
					if(m>=a[id].l+a[i].l)
					{
						m-=a[id].l+a[i].l;
						ans+=2;
						bj[id]=1-bj[id];
						bj[i]=1;
					}
				}
				else if(maxn==a[id].l)
				{
					if(bj[id])
					{
						if(m>=a[id].r+a[i].l)
						{
							m-=a[id].r+a[i].l;
							ans+=2;
							bj[id]=0; 
							bj[i]=1;
						}
					}
					else if(m>=a[id].l+a[id].r+a[i].l)
					{
						m-=a[id].l+a[id].r+a[i].l;
						ans+=3;
						bj[id]=1;
						bj[i]=1;
					}
				}
				else
				{
					if(bj[id])
					{
						if(m>=a[id].l+a[id].r+a[i].l)
						{
							m-=a[id].l+a[id].r+a[i].l;
							ans+=3;
							bj[id]=1;
							bj[i]=1;
						}
					}
					else if(m>=a[id].l+a[i].l)
					{
						m-=a[id].l+a[i].l;
						ans+=2;
						bj[id]=0; 
						bj[i]=1;
					}
				}
			}
		}
	ans+=m/maxx*2;
	m%=maxx;
//	cout<<ans<<" "<<bj[id]<<"\n"; 
	int minn=1e9;
	for(int i=1;i<=n;++i)
		if(!bj[i])minn=min(minn,a[i].l);
		else minn=min(minn,a[i].r);
	printf("%lld",ans+(m>=minn));
	return 0;
}
/*
2 10
4 1
3 3

*/
