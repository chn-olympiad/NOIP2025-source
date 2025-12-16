#include<bits/stdc++.h>
using namespace std;
int c,tt,v[5005],w[1<<5][305],n,m,tot=1,a[305],f[700];

long long ans=0;
void tr(int step)
{
	if(step==n+1)
	{
		for(int j=1;j<=n;j++)
		{
			w[tot][j]=a[j];
		}
		tot++;
		return;
	}
	for(int i=1;i<=2;i++)
	{
		a[step]=i;
		tr(step+1);
	}
	return;
}
struct nd
{
	int id;
	int xjb;
}e[305];
bool cmp(nd a,nd b)
{
	if(a.xjb>b.xjb)
	{
		return 0;
	}
	else if(a.xjb<b.xjb) return 1;
	else
	{
		if(v[a.id]<v[b.id])return 0;
		else if(v[a.id]<v[b.id])return 1;
		else
		{
			if(a.id>b.id)return 0;
			else return 1;
		}
	}
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>tt;
	while(tt--)
	
	{
		
		cin>>n>>m;
		int m1=m;
		for(int i=1;i<=n;i++)
		{
			cin>>v[i];
		}
		tr(1);
		for(int i=1;i<=1<<n;i++)
		{
			memset(w,1,sizeof(w));
			memset(v,0,sizeof(v));
			memset(f,0,sizeof(f));
			int an1=0;
			ans=0;
			m1=m;
			for(int j=1;j<=n;j++)
			{
				e[j].id=j;
				e[j].xjb=2*v[j]/w[i][j];
			}
			sort(e+1,e+1+n,cmp);
			for(int j=1;j<=n;j++)
			{
				if(m1>=w[i][e[j].id])
				{
					m1-=w[i][e[j].id];
					an1+=v[e[j].id];
				}
			}
			for(int d=1;d<=n;d++)
			{
				for(int p=m;p>=w[i][d];p--)
				{
					f[p]=max(f[p],f[p-w[i][d]]+v[d]);
				}
			}
		
			if(an1==f[m])ans++;
			
		}
		cout<<ans<<endl;
	}
	
	return 0;
}
