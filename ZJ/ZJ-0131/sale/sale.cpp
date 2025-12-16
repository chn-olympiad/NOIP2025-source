#include<bits/stdc++.h>
#define int long long
#define ll long long
using namespace std;
const int N=5050,mod=998244353;
int read()
{
	register int x=0,t=1;
	register char ch=getchar();
	while(ch<'0' || ch>'9'){
		if(ch=='-') t=-1;
		ch=getchar();
	}
	while(ch>='0' && ch<='9'){
		x=(x<<1)+(x<<3)+(ch^48);
		ch=getchar();
	}
	return x*t;
}
int a[N];
int n,m;
bool cmp(int a,int b)
{
	return a>b;
}
ll J[N],Ni[N],pw[N];
ll C(int n,int m)
{
	if(n==m || m==0) return 1;
	return J[n]*Ni[m]%mod*Ni[n-m]%mod;
}
ll ksm(ll w,int x)
{
	ll ans=1;
	while(x){
		if(x&1) ans=(ans*w)%mod;
		w=(w*w)%mod;
		x/=2;
	}
	return ans;
}
void init(int n)
{
	pw[0]=1;
	for(int i = 1;i<=n;i++) pw[i]=(pw[i-1]*2)%mod;
	J[0]=1;
	for(int i = 1;i<=n;i++) J[i]=(J[i-1]*i)%mod;
	Ni[n]=ksm(J[n],mod-2);
	for(int i = n-1;i>=0;i--) Ni[i]=(Ni[i+1]*(i+1))%mod;
	return;
}
void solve()
{
	n=read(),m=read();
	for(int i = 1;i<=n;i++){
		a[i]=read();
	}
	sort(a+1,a+1+n);
	ll ans=0;
	for(int i = n;i>=1;i--)//make i'value = 2 
	{
		
		for(int j = i-1;j;j--){
			if(a[j]>=a[i]) continue;
			if(a[j]<=a[i]/2) break;
			int sum=n-j-1;
			int m1=m-1-(n-i)-1;
			if(m1<0) continue;
			if(sum<m1) continue;
			//cout << i << " " << j << " " << sum << '\n';
			
			//choose j is last 1 before i
			//a[j]+a[p]<a[i]     a[p]<a[i]-a[j]      
			int p=lower_bound(a+1,a+1+n,a[i]-a[j])-a-1;
	//		if(p<0) assert(0);
			if(a[p]>a[i]/2) continue;
			if(p>=j)  continue;
			ans=(ans+pw[p]*C(sum,m1)%mod)%mod;
//			cout << i << " " << j << " " << ans << '\n';
//			cout << m1 << " " << sum << " " << p << '\n';
	//		cout << ans << '\n';
		}
	}
//	cout << ans << '\n';
	cout << (pw[n]-ans+mod)%mod << '\n';
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c=read(),T=read();
	init(5000);
	while(T--) solve();
	return 0;
}

