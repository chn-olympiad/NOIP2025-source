#include<bits/stdc++.h>
#define int long long
//#define fi first
//#define se second
using namespace std;
const int MOD=998244353;
int a[5005];
int b[5005],c[5005];
bool cmp(int x,int y){return x>y;}
int ksm(int a,int b){
	int ans=1;
	while(b){
		if(b&1) ans=(ans*a)%MOD;
		a=(a*a)%MOD;
		b>>=1;
	}
	return ans;
}
signed main(){
	ios::sync_with_stdio(false);cin.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int t,n,m,ans;
	cin>>t>>t;
	b[0]=c[0]=1;
	for(int i=1;i<=5000;i++){
		b[i]=(b[i-1]*i)%MOD;
		c[i]=ksm(b[i],MOD-2);
	}
	while(t--){
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		sort(a+1,a+n+1,cmp);
		for(int i=min(m,n),j=n,s=1;i>=m/2;i--){
			/*
			
			*/
			while(2*a[j]<=a[i]){
				j--;
				s=(s*2)%MOD;
			}
			if(2*i-m>=0) ans+=((s*b[i])%MOD*(c[m-i]*c[2*i-m])%MOD)%MOD;
			ans+=((s*b[i])%MOD*(c[m-i-1]*c[2*i-m+1])%MOD*(j-i)%MOD)%MOD;
//			cout<<s<<" "<<i<<" "<<m-i<<" "<<2*i-m<<" "<<j<<"\n";
//			cout<<s<<" "<<i<<" "<<m-i<<" "<<2*i-m<<"\n";
//			ans%=MOD;
		}
//		2 2 0 2
//		2 1 1 0
//		for(int i=max(1ll,n-2*m+1),j=1;i<=n-m+1;i++){
//			while(2*a[j]<=a[i]) j++;
//			ans+=(1<<j-1)*C()
//		}
		cout<<ans<<"\n";
	}
	return 0;
}
