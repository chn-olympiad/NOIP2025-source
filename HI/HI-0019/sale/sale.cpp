#include<bits/stdc++.h>
using namespace std;
int c,T,n,m,truemax,ans;
int a[5001];
int w[5001];
int suma,sumw;
bool f[5001];
void fmax(int x,int y,int z)
{
	for(int i=x;i<=n-(z-y);i++)
	{
		suma+=a[i];
		sumw+=w[i];
		if(y==z)
		{
			//cout<<sumw<<' '<<suma<<endl;
			if(sumw<=m&&suma>truemax)
			{
			    truemax=suma;
			}
		}
		else
		{
			fmax(i+1,y+1,z);
		}
		suma-=a[i];
		sumw-=w[i];
	}
}
void ls(int x,int y)
{
	for(int i=1;i<=2;i++)
	{
		w[x]=i;
		if(x==y)
		{
			for(int j=1;j<=n;j++)
			{
				fmax(1,1,j);
			}
			int p[n+1];
			bool pf[n+1];
			for(int i=1;i<=n;i++)
			{
				pf[i]=0;
			} 
			for(int j=1;j<=n;j++)
			{
				p[j]=a[j]*2/w[j];
			}
			int sum=0;
			int q[n+1];
			for(int j=1;j<=n;j++)
			{
				q[j]=j;
			}
			for(int j=1;j<=n;j++)
			{
				int l=0,t;
				for(int k=1;k<=n;k++)
				{
					if(p[k]>l&&pf[k]==0)
					{
						l=p[k];
						t=k;
					}
				}
				q[j]=t;
				pf[t]=1;
			}
			int mm=m;
			for(int j=1;j<=n;j++)
			{
				if(mm>=w[q[j]])
				{
					mm-=w[q[j]];
					sum+=a[q[j]];
				}
			}
			if(sum==truemax)
			{
				ans++;
				/*for(int j=1;j<=n;j++)
				{
					cout<<w[j]<<' ';
				}
				cout<<endl;*/
			}
			truemax=0;
		}
		else
		{
			ls(x+1,y);
		}
	}
}
void solve()
{
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
	}
	ls(1,n);
	cout<<ans<<endl;
	ans=0;truemax=0;suma=0;sumw=0;
	for(int i=1;i<=n;i++)
	{
		a[i]=0;w[i]=0;f[i]=0;
	}
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	for(int i=1;i<=T;i++)
	{
		solve();
	}
	return 0;
}

