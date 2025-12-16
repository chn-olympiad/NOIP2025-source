#include<bits/stdc++.h>
using namespace std;
long long rd()
{
	long long k=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9')
	{
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9')
	{
		k=(k<<1)+(k<<3)+(c^48);
		c=getchar();
	}
	return f*k;
}
const long long P=998244353;
long long a[1000005],C[10005][10005],ust[5005],p2[5005];
long long num,sum,c,n,T,m;
vector<long long>e[5005];
vector<long long>may[5005];
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	p2[0]=1;
	for(int i=1;i<=5000;i++)
	{
		p2[i]=p2[i-1]*2%P;
	}
	for(int i=0;i<=10001;i++)
	{
		for(int j=0;j<=i;j++)
		{
			if(j) C[i][j]=(C[i-1][j-1]+C[i-1][j])%P;
			else C[i][j]=1;
		}
	}
	c=rd(),T=rd();
	while(T--)
	{
		sum=0;
		n=rd(),m=rd();
		for(int i=1;i<=n;i++) a[i]=rd();
		for(int i=1;i<=n;i++)
		{
			ust[i]=0;
			for(int j=1;j<i;j++)
			{
				if(a[j]>a[i]) ust[i]++;
				else if(a[j]*2>a[i]) may[i].push_back(a[j]);
				else e[i].push_back(a[j]);
			}
			for(int j=i+1;j<=n;j++)
			{
				if(a[j]>=a[i]) ust[i]++;
				else if(a[j]*2>a[i]) may[i].push_back(a[j]);
				else e[i].push_back(a[j]);
			}
			sort(e[i].begin(),e[i].end());
			sort(may[i].begin(),may[i].end());
		}
		for(int i=1;i<=n;i++)
		{
			num=0;
			long long frt=m-ust[i]-1;
			if(frt<=0) continue;
			long long now=e[i].size(),cho=ust[i]+int(may[i].size());
			for(int j=1;j<=may[i].size();j++)
			{
				long long v=a[i]-may[i][j-1];
				if(v==0) continue;
				while(now&&e[i][now-1]>=v)
				{
					now--;
				}
				num=(num+p2[now]*C[cho-j][frt-1])%P;
			}
			sum=(sum+num)%P;
		}
		for(int i=1;i<=n;i++)
		{
			e[i].clear();
			may[i].clear();
		}
		cout<<((p2[n]-sum)%P+P)%P<<"\n";
	}
}
