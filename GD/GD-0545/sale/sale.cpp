#include<bits/stdc++.h>
using namespace std;
const long long mod=998244353;
long long n,m,ans=0,l,d;
struct ab{
	long long x,y;
	long long k,i;
}a[5001];
long long price[5001];
long long f[5001];
long long b[5001];
bool kpk(ab b,ab c )
{
	if(c.k==b.k&&b.x==c.x) return b.y<c.y;
	if(c.k==b.k) return b.x>c.x;
	return b.k>c.k;
}
bool kp()
{
	
	memset(f,0,sizeof(f));
	for(int i=1;i<=n;i++)
	{
		a[i].i=i;
		a[i].y=price[i];
		a[i].x=b[i];
		a[i].k=a[i].x/a[i].y;
		//cout<<" "<<a[i].x<<":"<<price[i]<<":"<<a[i].k<<"|";
	}
	f[0]=0;
	long long maxk=0;
	for(int i=1;i<=n;i++)
	{
		for(int j=m;j>=a[i].y;j--)
		{
			f[j]=max(f[j],f[j-a[i].y]+a[i].x);
			maxk=max(maxk,f[j]);
		}
	}
	sort(a+1,a+1+n,kpk);
	long long sum=0,t=m;
	for(int i=1;i<=n;i++)
	{
		if(t<a[i].y) {
			continue;
		}
		t-=a[i].y;
		sum+=a[i].x;
	}
	//cout<<f[m]<<" "<<sum<<endl;
	if(sum==f[m]) return true;
	else return false;
}
long long powf(long long x){
	long long sumk=1;
	for(int i=1;i<=x;i++)
	{
		sumk=(sumk*2)%mod;
	}
	return sumk;
}
long long pf(long long x,long long y){
	long long suma=1,sumb=1;
	for(int i=1;i<=x;i++){
		suma*=i;
	}
	for(int i=1;i<=y;i++)
	{
		sumb*=i;
	}
	for(int i=1;i<=(x-y);i++)
	{
		sumb*=i;
	}
	return suma/sumb;
}
void dfs(int x)
{
	if(x>n)
	{
		if(kp()==true) ans++;
		return ;
	}
	price[x]=1;
	dfs(x+1);
	price[x]=2;
	dfs(x+1);
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&l,&d);
	while(d--)
	{
		ans=0;
		scanf("%lld%lld",&n,&m);
  		for(int i=1;i<=n;i++)
	 	{
			scanf("%lld",&b[i]);
		}
	 	if(l<=5&&l>=1)
		{
			dfs(1);
			long long t=ans%mod;
			cout<<t<<endl;
			continue;
		}
		if(m==2)
		{
			sort(b+1,b+1+n);
			long long t,sumk=1;
			for(int i=2;i<n;i++)
			{
				if(b[i-1]+b[i]>b[n]){
					t=i-1;
				}
			}
			if(t-1!=1){
				sumk=(sumk+powf(t-2)%mod)%mod;
			}
			sumk=sumk*pf(n-t,2)%mod;
			cout<<sumk<<endl;
			continue;
		}
	}
	
	
	return 0;
}
