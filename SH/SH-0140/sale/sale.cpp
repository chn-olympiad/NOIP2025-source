#include<bits/stdc++.h>
using namespace std;
int c1,t,n,m,a[5010],i1,num,k,p,q;
int d[5010];
long long b[5010],c[5010][5010],ans,sum;
const long long INF=998244353;
bool cmp(int a,int b)
{
	return a>b;
}
int smal(int l,int r,int t)
{
	while(l<r)
	{
		int mid=(l+r+1)/2;
		if(a[mid]<t)
			r=mid-1;
		else
			l=mid;
	}
	return l;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	b[0]=1;
	for(int i=1;i<=5000;i++)
	{
		b[i]=b[i-1]*2;
		b[i]%=INF;
	}
	for(int i=0;i<=5000;i++)
	{
		c[i][0]=1;
		c[i][i]=1;
	}
	for(int i=2;i<=5000;i++)
		for(int j=1;j<i;j++)
			c[i][j]=(c[i-1][j-1]+c[i-1][j])%INF;
	cin>>c1>>t;
	for(int t1=1;t1<=t;t1++)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		ans=b[n];
		if(n==1||m==1)
		{
			cout<<ans<<endl;
			continue;
		}
		sort(a+1,a+n+1,cmp);
		sum=0;num=0;
		for(int i=2;i<=n;i++)
		{
			while(a[num+1]>=2*a[i])
				num++;
			d[i]=num;
		}
		i1=1;
		if(m==2*n-1)
		{
			cout<<ans<<endl;
			continue;
		}
		i1=(m+3)/2;
		for(int i=i1;i<=n;i++)
		{
			k=min(i,m);
			while(a[k-1]==a[i])
				k--;
			if(max(m-i,d[i])>=k-1)
				continue; 
			p=a[d[i]+1]-a[i];
			q=smal(i,n,p);
			for(int j=max(d[i],m-i)+1;j<k;j++)
			{
				while(a[q+1]>=a[j]-a[i]&&q<n)
					q++;
				sum+=b[n-q]*c[i-2][m-j-1];
				sum%=INF;
			}
		}
		ans-=sum;
		ans%=INF;
		ans=(ans+INF)%INF;
		cout<<ans<<endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
