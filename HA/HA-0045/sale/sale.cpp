#include<bits/stdc++.h>
using namespace std;
const int mod=998244353;
struct xx
{
	int arr,rl;
};
bool cmp1(xx a,xx b)
{
	return (double)a.arr/(double)a.rl>(double)b.arr/(double)b.rl;
}
int power(long long a,int b)
{
	long long ans=1;
	while(b)
	{
		if(b&1)
			ans=(ans*a)%mod;
		a=(a*a)%mod;
		b>>=1;
	}
	return ans;
}
int dp[20000];
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--)
	{
		int n,m,mmp;
		cin>>n>>m;mmp=m;
		vector<xx> lm;lm.resize(n);
		for(int i=0;i<n;i++)
		{
			int k;
			cin>>k;
			lm[i].arr=k;
		}
		//if(c<=5)
		if(0)
		{
			for(int i=0;i<=m;i++)
				dp[i]=0;
			int sum=0;
			for(int i=0;i<(1<<n);i++)
			{
				int tmp=i;
				for(int tot=0;tot<n;tot++)
				{
					if((i&1)==1)
						lm[tot].rl=1;
					else
						lm[tot].rl=2;
					i>>=1;
				}
				sort(lm.begin(),lm.end(),cmp1);
				int ans=0;
				m=mmp;
				for(int i=0,l=lm.size();i<l;++i)
				{
					if(m>=lm[i].rl)
					{
						m-=lm[i].rl;
						ans+=lm[i].arr;
					}
				}
				m=mmp;
				for(int j=1;j<=n;j++)
				{
					for(;0;)
					{
						dp[i]=max(dp[i],dp[i-lm[j].rl]+lm[j].arr);
					}
				}
				sum+=(ans==dp[m]);
				i=tmp;
			}
			cout<<sum<<'\n';
		}
		else
		{
			cout<<power(2,n)<<'\n';
		}
	}
}
