#include<cstdio>
#include<algorithm>
#include<iostream>
#include<vector>
#include<random>
#include<chrono>
#include<cstring>
using namespace std;
const long long mod=998244353;
long long n,m,a[5010],fac[5010],inv[5010];
long long mod_pow(long long a,long long b)
{
	if(b<0) return 0;
	long long res=1;
	while(b)
	{
		if(b&1) res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}
void init()
{
	fac[0]=inv[0]=1;
	for(long long i=1;i<=5001;i++) fac[i]=fac[i-1]*i%mod;
	inv[5001]=mod_pow(fac[5001],mod-2);
	for(long long i=5000;i>=1;i--) inv[i]=inv[i+1]*(i+1)%mod;
}
long long C(long long n,long long m)
{
	if(n<m) return 0;
	return fac[n]*inv[m]%mod*inv[n-m]%mod;
}
namespace bf
{
	long long w[5010];
	long long get_R()
	{
		vector<long long>v;
		for(long long i=1;i<=n;i++) v.push_back(i);
		sort(v.begin(),v.end(),[&](long long t1,long long t2){return a[t1]*2/w[t1]>a[t2]*2/w[t2]?true:(a[t1]*2/w[t1]==a[t2]*2/w[t2]&&a[t1]>a[t2]);});
		long long res=0,left_m=m;
		for(long long i=0;i<n;i++)
		{
			long long cur=v[i];
			if(left_m>=w[cur])
			{
				left_m-=w[cur];
				res+=a[cur];
				if(left_m==0) break;
			}
		}
		return res;
	}
}
namespace m2
{
	struct candy
	{
		long long price,id;
	};
	vector<candy>candies;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	init();
	long long c,T;
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>m;
		for(long long i=1;i<=n;i++) cin>>a[i];
		if(n<=10)
		{
			using namespace bf;
			long long ans=(1ll<<n);
			for(long long i=0;i<(1ll<<n);i++)
			{
				for(long long j=1;j<=n;j++)
					w[j]=((i&(1ll<<(j-1)))>0)+1;
				long long R_val=get_R();
				vector<long long>v1,v2;
				for(long long j=1;j<=n;j++)
				{
					if(w[j]==1) v1.push_back(a[j]);
					else v2.push_back(a[j]);
				}
				sort(v1.begin(),v1.end(),greater<long long>());
				sort(v2.begin(),v2.end(),greater<long long>());
				for(long long j=1;j<v2.size();j++) v2[j]+=v2[j-1];
				long long v1_sum=0,max_val=0;
				for(long long j=0;j<=v1.size();j++)
				{
					long long it=min((m-j)/2-1,((long long)v2.size())-1);
					if(it>=0) max_val=max(max_val,v1_sum+v2[it]);
					else max_val=max(max_val,v1_sum);
					if(j==v1.size()||j==m) break;
					v1_sum+=v1[j];
				}
				if(max_val!=R_val)
					ans--;
			}
			cout<<ans<<endl;
		}
		else if(m==2)
		{
			using namespace m2;
			candies.clear();
			for(long long i=1;i<=n;i++) candies.push_back({a[i],i});
			sort(candies.begin(),candies.end(),[](auto a,auto b){return a.price>b.price;});
			// sort(a+1,a+n+1,greater<long long>());
			long long ans=(1ll<<n),a_max=candies.front().price,a_max_id=candies.front().id;
			bool check1=0,check2=0;
			for(long long i=1;i<n;i++)
				for(long long j=i+1;j<n;j++)
				{
					if(a_max/2.0>(double)(candies[i].price)&&candies[i].price+candies[j].price>a_max)
						ans-=mod_pow(2,n-(j+1));
					else if(candies[i].price>a_max/2.0&&candies[i].price+candies[j].price<a_max)
						ans-=mod_pow(2,n-(j+1));
				}
			cout<<ans<<endl;
		}
		else if(max_element(a+1,a+n+1)==min_element(a+1,a+n+1)||m==2*n-1)
		{
			cout<<mod_pow(2,n)<<endl;
			continue;
		}
	}
}