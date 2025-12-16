#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
typedef long long ll;
const int N=5010;
const int mod=998244353;
inline int quick_pow(int a,int p){
	int ans=1;
	while(p){
		if(p&1)
			ans=1ll*ans*a%mod;
		a=1ll*a*a%mod;
		p>>=1;
	}
	return ans;
}
int fac[N],fac_inv[N],pw[N];
inline void init(int x){
	fac[0]=fac_inv[0]=1;
	for(int i=1;i<=x;i++)
		fac[i]=1ll*fac[i-1]*i%mod;
	fac_inv[x]=quick_pow(fac[x],mod-2);
	for(int i=x-1;i>=1;i--)
		fac_inv[i]=1ll*fac_inv[i+1]*(i+1)%mod;
	pw[0]=1;
	for(int i=1;i<=x;i++)
		pw[i]=1ll*pw[i-1]*2%mod;
}
inline int calc(int n,int m){
	if(m>n||m<0)
		return 0;
	return 1ll*fac[n]*fac_inv[m]%mod*fac_inv[n-m]%mod;
}
int n,m;
int a[N],b[N];
inline int get(int x,bool flag){
	int l=1,r=n,ans=-1;
	while(r>=l){
		int mid=(l+r)>>1;
		if((flag&&a[mid]>x)||(!flag&&b[mid]<x)){
			ans=mid;
			if(flag)
				l=mid+1;
			else
				r=mid-1;
		}
		else{
			if(flag)
				r=mid-1;
			else
				l=mid+1;
		}
	}
	return ans;
}
inline void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++)
		cin>>a[i],a[i]<<=1;
	sort(a+1,a+1+n,[&](int x,int y){
		return x>y;
	});
	for(int i=1;i<=n;i++)
		b[i]=a[i]>>1;
	ll ans=quick_pow(2,n);
	for(int i=1;i<=n;i++){
		int l=get(a[i],0),r=get(a[i],1);
		int res=0;
		for(int j=l;j<=r;j++)
			(res+=1ll*calc(j-1,m-i)*pw[n-i]%mod)%=mod;
		(ans-=res)%=mod;
	}
	cout<<(ans+mod)%mod<<endl;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr),cout.tie(nullptr);
	init(5000);
	int c,T;
	cin>>c>>T;
	while(T--)
		solve();
	return 0;
}
