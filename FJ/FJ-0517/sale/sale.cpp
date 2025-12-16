#include<bits/stdc++.h>
#define int long long
#define mod 998244353
#define N 5000
using namespace std;
int qpow(int a,int b){
	int ans=1;
	while(b){
		if(b&1)ans=ans*a%mod;
		b>>=1;
		a=a*a%mod;
	}
	return ans;
}
int A[N+5],inv[N+5];
void init_of_C(){
	A[0]=1;
	for(int i=1;i<=N;i++)
	A[i]=i*A[i-1]%mod;
	inv[N]=qpow(A[N],mod-2);
	for(int i=N;i;i--)
	inv[i-1]=inv[i]*i%mod;
}
int C(int n,int m){
	if(m<0)return 0;
	return A[n]*inv[m]%mod*inv[n-m]%mod;
}
int a[N+5];
int fd(int n,int x){
	int l=1,r=n;
	while(l<r){
		int mid=(l+r+1)>>1;
		if(a[mid]>x)l=mid;
		else r=mid-1;
	}
	return l;
}
bool cmp(int x,int y){
	return x>y;
}
void solve(){
	int n,m;
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	cin>>a[i],a[i]*=2;
	sort(a+1,a+1+n,cmp);
	if(m==2){
		int ans=0;
		for(int i=1;i<=n;i++){		
			if(a[1]/2<a[i]){
				ans++;
			}
		}
		cout<<ans<<'\n';
		return;
	}
	int ans=0; 
	for(int i=1;i<=n;i++){
		int x=fd(n,a[i]/2);
//		cout<<x<<' ';
		int qwq=i-1;
		int awa=x-i;
		int need=x-m;// Õý -> awa ¸º -> qwq 
//		cout<<qwq<<' '<<awa<<' '<<need<<' '<<x<<'\n';
		if(need>0&&need>awa)continue;
		if(need<0&&-need>qwq)continue;
		for(int j=x+1;j<=n;j++){
			int k=fd(n,a[i]-a[j])+1;
			k=x-k+1;
			int ret1=0;
//			cout<<k<<'\n';
			for(int e=max({0ll,-need});e<=awa-need&&e<=qwq;e++)
			ret1+=((C(awa,e+need)-C(awa-k,e+need-k))%mod+mod)%mod*C(qwq,e)%mod,ret1%=mod;
			ans+=qpow(2,n-j+1)*ret1%mod;
//			cout<<ret1<<'\n';
			ans%=mod;
		}
	}
	cout<<(qpow(2,n)-ans+mod)%mod<<'\n';
}
/*
0 1
5 5
483903342 335678433 251607302 241951671 241951671 
*/
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(),cout.tie();
	init_of_C();
	int t=1;
	cin>>t>>t;
	while(t--)solve();
	return 0;
}
// Nephren Ruq
