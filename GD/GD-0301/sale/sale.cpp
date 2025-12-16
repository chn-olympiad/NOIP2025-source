#include<bits/stdc++.h>
using namespace std;
int a[5005],n,m;
struct node
{
	int bh,val;
	double jb;
}e[5005];
void fg(int x)
{
	for(int i=1;i<=n;i++)
		e[i].val=x%2+1,x=x/2,e[i].bh=i,e[i].jb=(double)a[i]*1.0/(double)e[i].val;
}
bool cmp(node u,node v)
{
	return u.jb>v.jb;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,T;
	scanf("%d%d",&c,&T);
	while(T--)
	{
		int ans=0,g,w;
		scanf("%d%d",&n,&m);
		w=m;
		g=(1<<n);
		for(int i=1;i<=n;i++)
			scanf("%d",&a[i]);
		for(int i=0;i<g;i++)
		{
			m=w;
			fg(i);
			sort(e+1,e+1+n,cmp);
			for(int j=1;j<=n;j++)
			{
				if(!m)
					break;
				if(m<e[j].val)
				{
					int t=0,t1=0;
					for(int k=j+1;k<=n;k++)
						if(e[k].val==1)
						{
							t=k;
							break;
						}
					for(int k=j-1;k>=1;k--)
						if(e[k].val==1)
						{
							t1=k;
							break;
						}
					if(a[e[j].bh]>a[e[t].bh]+a[e[t1].bh])
						ans++;
					break;
				}
				m-=e[j].val;
			}
		}
		printf("%d\n",g-ans);
	}
	return 0;
}
