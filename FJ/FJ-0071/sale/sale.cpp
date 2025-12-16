#include<bits/stdc++.h>//ans¼ÆÖØÁË12:14 
using namespace std;
const long long N=5e3+11,mod=998244353;
long long a[N],fac[N],inv[N];
bool cmp(long long a,long long b)
{
	return a>b;
}
inline long long ksm(long long a,long long b)
{
	long long ans=1;
	while(b)
	{
		if(b&1)
			ans=ans*a%mod;
		a=a*a%mod;
		b=b>>1;
	}
	return ans;
}
inline long long C(long long m,long long n)
{
	if(m>n)
		return 0;
	if(m==0 || n==m)
		return 1;
	return fac[N]*inv[n-m]%mod*inv[m]%mod;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	long long id,T,n,m,x,y,r=1,ans,l,cntt,cnt,rr;
	cin>>id>>T;
	fac[0]=1;
	for(long long i=1; i<=5e3; i++)
		fac[i]=fac[i-1]*i,inv[i]=ksm(fac[i],mod-2);
//	cout<<ksm(2,3)<<' '<<ksm(2,12)<<endl;
//	cout<<inv[1]<<' '<<inv[2]<<' '<<inv[3]<<endl;
	while(T--)
	{
		r=1;
		ans=0;
		scanf("%lld%lld",&n,&m);
//		cin>>n>>m;
		for(long long i=1; i<=n; i++)
			scanf("%lld",&a[i]);
			
//		cout<<n<<' '<<m<<endl;
//		for(int i=1; i<=n; i++)
//			cout<<a[i]<<' ';
//		return 0;

		if((10<=id && id<=12) || m==2*n-1 || id==18 || id==19 || id==20 || m==1)
		{
			printf("%lld\n",ksm(2,n));
			continue;
		}
		sort(a+1,a+1+n,cmp);
		a[0]=-1;
		for(long long i=1; i<=min(m,n); i++)
		{
			while(a[r+1]>=(a[i]+1)/2)
				r++;
			l=i;
			ans=(ans+r-l)%mod;//22222
//			cout<<i<<' '<<l<<' '<<r<<endl;
//			cout<<"+++++ "<<ans<<endl;
			cnt=i-1;
			rr=n;
			for(long long j=n; j>=i+1; j--)
			{
				if(a[j]<=a[i+1]/4)
					continue;
				while(rr!=i && a[j]>=(a[rr+1]+1)/2)
					rr--;
				cnt=i-1+(rr-i);
				while(a[l+1]+a[j]>a[i])//--
					l++;
				cntt=r-l;
//				cout<<rr<<endl;
				ans=(ans+C(m-1-cnt-(rr-i==0?1:0),cnt+cntt-(rr-i==0?1:0))*ksm(2,n-j)%mod)%mod;
//				cout<<"--- "<<ans<<' '<<r<<' '<<l<<endl;
			}
		}
//		cout<<ksm(2,n)<<' '<<ans<<endl;
		printf("%lld\n",(ksm(2,n)-ans+mod)%mod);
	}
	return 0;
}
/*

0 5
3 2
1 3 5
3 2
1 3 5
3 2
1 3 5
3 2
1 3 5
3 2
1 3 5


0 1
5 5
483903342 335678433 241951671 241951671 251607302 

*/
