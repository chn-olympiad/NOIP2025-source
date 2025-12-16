#include<bits/stdc++.h>
using namespace std;
const int N=5e4+10,NN=5e3+10;
#define ll long long
const ll p=998244353;
ll n,a[N],t,ti,inf[N],fac[N],ans,s,m,x,jc[N]; 
void pre_work()
{
	jc[0]=fac[0]=inf[0]=inf[1]=1;
	for(int i=2;i<=N-10;i++) inf[i]=(p-p/i)*inf[p%i]%p;
	for(int i=1;i<=N-10;i++) fac[i]=(fac[i-1]*i)%p,inf[i]=inf[i]*inf[i-1]%p,jc[i]=jc[i-1]*2%p;
	//for(int i=1;i<=NN-10;i++)
	 //for(int j=1;j<=) 
	 
}
ll C(int x,int y)
{
	if(x<0||y<0||x-y<0) return 0ll;
	return fac[x]*inf[y]%p*inf[x-y]%p;
}
ll qpow(ll x,ll y,ll p)
{
	ll s=1;
	while(y)
	{
		if(y&1) s=s*x%p;
		y>>=1;
		x=x*x%p;
	}
	return s;
}
bool cmp(int x,int y)
{
	return x>y;
}
int find(int mx)
{
	int l=1,r=n+1,mid;
	while(l<r)
	{
		mid=(l+r)>>1;
		if(a[mid]>mx) l=mid+1;
		else r=mid;
	}
	return l;
}
void work()
{
	cin>>n>>m;ans=0;s=jc[n];
	for(int i=1;i<=n;i++) cin>>a[i];
	sort(a+1,a+n+1,cmp);a[n+1]=0;
	for(int i=2;i<=n;i++)
	{
	//	if(i==m) break;
		for(int j=i-1;j&&a[j]>a[i]/2;j--)
		{
			x=jc[n-i+1];
			for(int k=0;k<=m-j-1;k++)
			 ans=(ans+C(i-2,k)*C(i-2,m-j-k-1)%p)%p;
		}
	}
	cout<<(s-ans+p)%p<<endl;
}
int main() 
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	pre_work();
	cin>>ti>>t; 
	while(t--) work();
	return 0;
}
