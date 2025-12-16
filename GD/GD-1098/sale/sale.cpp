#include <bits/stdc++.h>
using namespace std;
#define int long long
int b[5005];
struct node
{
	int num,id;
}a[5005];
bool cmp(node p, node q)
{
	if(p.num!=q.num)
	return p.num>q.num;
	return p.id<q.id;
}
int sum[5005];
int c[5005][5005];
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c[1][0]=1;
	c[1][1]=1;
	for(int i=2; i <= 5000; i++  )
	{
		for(int j = 0; j <= i; j++ )
		{
			if(j==0)
			{
				c[i][j]=1;
				continue;
			}
			c[i][j]=c[i-1][j]+c[i-1][j-1];
		}
	}
	int cc,t;
	
	cin>>cc>>t;
	while(t--)
	{
		int n,m;
		cin>>n>>m;
		int sum=0;
		for(int i =1; i <= n; i++ )
		{
			cin>>a[i].num;
			a[i].id=i;
		}
		sort(a+1,a+n+1,cmp);
		int x=1;
		for(int i=1; i <= n; i++ )
		{
			while(x<=n&&(a[x].num*2>a[i].num))
			{
				x++;
			}
			b[i]=x-1;
		}
		int tmp;
		for(int i= 1; i <= n; i++ )
		{
//			cout<<i<<" "<<b[i]<<" "<<a[b[i]]<<" "<<a[b[i]+1]<<" "<<a[i]<<" "<<a[b[i]]+a[b[i]+1]<<endl;
			if(b[i]==i)continue;
			if(a[b[i]].num +a[b[i]+1].num >=a[i].num)continue;
			tmp=0;
			if(b[i]>m)
			{
				int p=i-1,q=(b[i]-1-i);
				for(int j = b[i]-m; j <= q; j++)
				{
					if(j-b[i]+m>p)break;
					tmp+=c[q][j]*c[p][j-b[i]+m];
				}
			}
			else if(b[i]<m)
			{
				int p=i-1,q=(b[i]-1-i);
				for(int j =	m-b[i]; j <= p; j++)
				{
					if(j+b[i]-m>q)break;
					tmp+=c[p][j]*c[q][j+b[i]-m];
				}
			}
			else
			{
				tmp++;
			}
			
			if(b[i]==n)
			{
				sum+=tmp;
				continue;
			}
			for(int j = b[i]+1;j<=n;j++)
			{
//				cout<<j<<" "<<a[b[i]+1]<<" "<<a[j]<<endl;
				
				sum+=pow(2,n-j)*tmp;
				if(j==b[b[i]+1])
				{
					sum+=pow(2,n-j)*tmp;
					break;	
				}
			}
		}
		cout<<pow(2,n)-sum<<endl;
	}
}
/*
0 1
5 5
483903342 335678433 241951671 241951671 251607302
*/
