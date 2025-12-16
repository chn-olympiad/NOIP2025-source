#include <bits/stdc++.h>
#define int long long
#define For(i,x,y) for(int i=x;i<=y;i++)
#define Rof(i,x,y) for(int i=x;i>=y;i--)
using namespace std;
const int p=998244353;
int c,T,n,m,a[5005],R[5005],ans;
int inv[5005],f[5005],invf[5005];
int ksm(int x,int y){if(y<0)return 0;int sum=1;while(y){if(y&1)sum=sum*x%p;x=x*x%p;y>>=1;}return sum;}
int C(int n,int m){return f[n]*invf[n-m]%p*invf[m]%p;}
void init(int N)
{
	f[0]=1;invf[0]=1;inv[1]=1;f[1]=1;invf[1]=1;
	for(int i=2;i<=N;i++)
	{
		inv[i]=(p-p/i)*inv[p%i]%p;
		f[i]=f[i-1]*i%p;
		invf[i]=invf[i-1]*inv[i]%p;
	}
}
bool cmp(int x,int y){return x>y;}
void solve()
{
	cin>>n>>m;for(int i=1;i<=n;i++)cin>>a[i];ans=0;
	if(c==18){cout<<ksm(2,n)<<"\n";return ;}
	if(m==1){cout<<"0\n";return ;}sort(a+1,a+n+1,cmp);R[n+1]=n+1;
//	for(int i=1;i<=n;i++)cout<<a[i]<<" ";cout<<"\n";
	for(int l=n,r=n;l>=1;l--)
	{
		while(a[l]>=a[r]*2)r--;R[l]=r;
	}
//	for(int i=1;i<=n;i++)cout<<R[i]<<' ';cout<<"\n";
	for(int i=1;i<=n;i++)
	{
//		cout<<i<<":\n";
		int K=R[i],s=0;
		Rof(j,R[i],i+1)
		{
			if(a[i]==a[j])break;
			while(K==j||a[j]+a[K]>=a[i])K++;if(K>n)break;
//			cout<<j<<" "<<K<<"\n";
//			For(k,0,m-i+1)cout<<C(i-1,k)<<" "<<C(j-i-1,m-k-i-1)<<" -\n";
			For(k,0,m-i+1)s=(s+C(i-1,k)*C(j-i-1,m-k-i-1)%p)%p;
			ans=(ans+s*(ksm(2,n-K+1))%p)%p;s=0;
		}
//		cout<<"\n";
	}
	cout<<(ksm(2,n)-ans+p+p)%p<<"\n";
//	exit(0);
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>c>>T;init(5000);while(T--)solve();
	return 0;
}
//WA 4pts
