#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
#define p_q priority_queue
#define ve vector
#define pb push_back
#define mk make_pair
namespace cute_fzj_kuai_ruarua{
	const ll mod=998244353;
	ll n,m,a[5005];
	ll fac[100005],inv[100005],pw2[100005];
	int s[5005][10005];
	ll ksm(ll a,ll b){
		ll ans=1;
		while(b){
			if(b&1){
				ans=ans*a%mod;
			}
			a=a*a%mod;
			b>>=1;
		}
		return ans%mod;
	}
	ll C(int n,int m){
		if(n<0||m<0||n<m) return 0;
		return fac[n]*inv[m]%mod*inv[n-m]%mod;
	}
	ll F(int S,int n){
		return C(n,S-n);
	}
	bool cmp(int x,int y){
		return x>y;
	}
	ll query(int l,int r,int n){
		l=max(1,l);
		return (s[n][r]-s[n][l-1]+mod)%mod;
	}
	void solve(){
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		sort(a+1,a+1+n,cmp);
		ll ans=0;
		int now=1,cnt=0;
		ll lst=0;
		int len=0;
		int l=0,r=0;
		for(int i=2;i<=n;i++){
			if(a[i]==a[1]) continue;
			if(a[i]*2<=a[i-1]){
				continue;
			}
			if(a[i]==a[i-1]){
				cnt++;
				lst=(lst+F(m-1-1-cnt+2,i-1-cnt)-F(m-1-1-cnt+2-len,i-1-cnt-len)+mod)%mod;
				ans=(ans+lst+mod)%mod;
				continue;
			}else cnt=0;
			while(a[now]>=a[i]*2) now++;
			l=now;
			r=i-1;
			len=i-1-l+1;
			lst=F(m-1-1+2,i-1)-F(m-1-1+2-len,i-1-len)+mod;
			lst%=mod;
			ans=(ans+lst+mod)%mod;
//			cout<<ans<<endl; 
		}
//		cout<<ans<<endl;
		now=1;
		lst=0;
		cnt=0;
		for(int i=2;i<=n;i++){
			if(a[i]==a[1]) continue;
			if(a[i]*2<=a[i-1]){
				continue;
			}
			while(a[now]>=a[i]*2) now++;
			int l=now;
			lst=0;
			int r=l;
//			cout<<i<<":"<<l<<endl;
			for(int j=i+1;j<=n;j++){
				if(a[i]==a[j]) continue;
				while(a[r+1]>a[j]+a[i]) r++;
				int len=r-l+1;
//				cout<<i<<" "<<j<<":\n";
//				cout<<l<<" "<<r<<"\n";
//				cout<<a[i]+a[j]<<" "<<a[l]<<endl;
				if(a[i]+a[j]>=a[l]) continue;
//				cout<<pw2[n-j]*(query(m-(i-1-r),m,r)-query(m-len-(i-1-r),m-len,l-1)+mod)%mod<<endl;
				lst=(lst+pw2[n-j]*(query(m-(i-1-r),m,r)-query(m-len-(i-1-r),m-len,l-1)+mod)%mod)%mod;
			}
			ans=(ans+lst)%mod;
//			cout<<ans<<endl;
		}
		cout<<(ksm(2,n)-ans+mod)%mod<<endl;
	}
	void main(){
		fac[0]=1;
		inv[0]=1;
		pw2[0]=1;
		for(int i=1;i<=100000;i++){
			fac[i]=fac[i-1]*i%mod;
			pw2[i]=pw2[i-1]*i%mod;
			inv[i]=ksm(fac[i],mod-2);
		}
		for(int n=0;n<=1000;n++){
			for(int m=0;m<=2*n;m++){
				s[n][m]=(1ll*F(m,n)+s[n][m-1])%mod;
			}
		}
		int c,T;
		cin>>c>>T;
		while(T--) solve();
		return ;
	}
} 
using namespace cute_fzj_kuai_ruarua;
int main(){
//	system("fc sale.out sale.ans");
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0); 
	cute_fzj_kuai_ruarua::main();
	return 0;
}
