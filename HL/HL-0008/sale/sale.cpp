#include<bits/stdc++.h>
using namespace std;
const long long mod=998244353;
long long n,m,c,t,a[10001],jie[10001],jien[10001],m2[10001];
bool cmp(long long a,long long b)
{
	return a>b;
}
long long qp(long long d,long long z)
{
	long long ans=1,q=d;
	while(z)
	{
		if(z%2)
		{
			ans*=q;
			ans%=mod;
		}
		q*=q;
		q%=mod;
		z/=2;
	}
	return ans;
}
long long find(double va)
{
	if(a[n]>va)
	return n;
	long long l=1,r=n,mid;
	while(l<=r)
	{
		mid=(l+r)/2;
		if(a[mid]>va&&a[mid+1]<=va)
		return mid;
		if(a[mid]>va)
		l=mid+1;
		else
		r=mid-1;
	}
	return mid;
}
long long zu(long long sum,long long cho)
{
	if(sum<cho)
	return 0;
	return jie[sum]*jien[cho]%mod*jien[sum-cho]%mod;
}
int main()
{
 	freopen("sale.in","r",stdin);
 	freopen("sale.out","w",stdout);
 	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
 	jie[0]=jien[0]=m2[0]=1;
 	for(int i=1;i<=6000;i++)
 	{
 		jie[i]=jie[i-1]*i%mod;
 		jien[i]=qp(jie[i],mod-2);
 		m2[i]=2*m2[i-1]%mod;
	}
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		cin>>a[i];
		a[n+1]=0;
		sort(a+1,a+n+1,cmp);
		long long ans=0;
		for(int i=1;i<=n;i++)
		{
			long long cnt=find(a[i]*1.0/2),sm=m-i-1;
			if(sm<0)
			break;
		//	cout<<i<<" "<<cnt<<"\n";
		//cout<<i<<"\n";
			for(int j=i+1,k=n;j<=cnt;j++)
			{
				if(a[j]==a[i])
				continue;
				while(a[j]+a[k]<a[i])
				k--;
				k++;
			//	cout<<zu();
				ans+=zu(j-2,sm)*m2[n-k+1]%mod;
				ans%=mod;
			//	cout<<i<<" "<<j<<" "<<k<<"\n";
			}//cout<<i<<" "<<ans<<"\n";
		}
		cout<<((qp((long long)2,n)-ans)%mod+mod)%mod<<"\n";
	//cout<<ans<<"\n";
	}
 	return 0;
}
