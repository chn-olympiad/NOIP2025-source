#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e3+5;
const ll mod=998244353;
int Test_id,T;
int n,m;
int a[N];
ll ans;
ll qpow(ll a,int b){
	ll res=1;
	while(b){
		if(b&1) res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}
namespace Sub1{
	int b[N],w[N];
	ll f[N<<1];
	bool cmp(int x,int y){
		if(a[x]*w[y]==a[y]*w[x]){
			if(a[x]==a[y]) return x<y;
			return a[x]>a[y];
		}
		return a[x]*w[y]>a[y]*w[x];
	}
	void solve(){
		ans=0;
		ll res;
		int sum;
		for(int S=0;S<(1<<n);S++){
			for(int i=1;i<=n;i++){
				w[i]=(S>>(i-1)&1)+1;
				b[i]=i;
			}
			sort(b+1,b+1+n,cmp);
			fill(f,f+1+m,0);
			for(int i=1;i<=n;i++)
				for(int j=m;j>=w[i];j--)
					f[j]=max(f[j],f[j-w[i]]+a[i]);
			res=0,sum=0;
			for(int i=1;i<=n;i++)
				if(sum+w[b[i]]<=m){
					sum+=w[b[i]];
					res+=a[b[i]];
				}
			if(res==f[m]){
				ans++;
				if(ans==mod) ans=0;
			}
		}
		cout<<ans<<"\n";
	}
}
namespace Sub2{
	void solve(){
		cout<<qpow(2,n)<<"\n";
	}
}
namespace Sub3{
	int w[N];
	bool cmp(int x,int y){
		if(a[x]*w[y]==a[y]*w[x]){
			if(a[x]==a[y]) return x<y;
			return a[x]>a[y];
		}
		return a[x]*w[y]>a[y]*w[x];
	}
	void solve(){
		ans=mod-n;
		for(int i=1;i<=n;i++){
			int p=1,mn=2e9;
			for(int j=1;j<=n;j++){
				w[j]=(j==i ? 1 : 2);
				if(cmp(p,j)) p=j;
				mn=min(mn,a[j]);
			}
			if(a[p]==mn) ans++;
		}
		(ans+=qpow(2,n))%=mod;
		cout<<ans<<"\n";
	}
}
namespace Sub4{
	void solve(){
		ans=0;
		sort(a+1,a+1+n);
		reverse(a+1,a+1+n);
		a[n+1]=0;
		for(int i=1;i<=n-1;i++){
			if(a[i+1]>=a[1]) continue;
			if(a[i+1]*2<=a[1]) continue;
			if(i==n-1){
				(ans+=1)%=mod;
				break;
			}
			int l=i+2,r=n;
			while(l<r){
				int mid=(l+r)/2;
				if(a[mid]+a[i+1]<a[1]) r=mid;
				else l=mid+1;
			}
			if(l<=n) (ans+=qpow(2,n-l+1))%=mod;
		}
		ans=(mod-ans)%mod;
		(ans+=qpow(2,n))%=mod;
		cout<<ans<<"\n";
	}
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>Test_id>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		bool flgA=1;
		for(int i=2;i<=n;i++) flgA&=(a[i]==a[i-1]);
//		Sub1::solve1();
		if(n<=10) Sub1::solve();
		else if(flgA || m==2*n-1) Sub2::solve();
		else if(m==2*n-2) Sub3::solve();
		else if(m==2) Sub4::solve();
		else Sub3::solve();
	}
	return 0;
}
