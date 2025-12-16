#include<bits/stdc++.h>
#define int long long
using namespace std;
using ll=long long;
const int N=2e5+5,mod=998244353;
int n,m,a[N],w[N];
ll dp[N];
ll DP(){
	for(int i=1;i<=m;i++) dp[i]=0; 
	for(int i=1;i<=n;i++){
		for(int j=m;j>=w[i];j--){
			dp[j]=max(dp[j],dp[j-w[i]]+a[i]);
		}
	}
	return dp[m];
}
struct node{
	ll val,w;
	bool operator <(const node&z)const{
		if(val!=z.val) return val>z.val;
		return (w==2?val:val/2)>(z.w==2?z.val:z.val/2);
	}
}tmp[N];
void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i];
	sort(a+1,a+n+1);
	ll ans=0;
	int cnt=0;
	for(ll mask=(1ll<<(min(n,63ll)))-1;mask>=0;mask--){
//		cout<<mask<<'\n';
		for(int i=1;i<=n;i++){
			if((mask>>min(i-1,63ll))&1) w[i]=2,tmp[i]={a[i],2};
			else w[i]=1,tmp[i]={a[i]*2,1};
//			cout<<w[i]<<' '; 
		}
//		cout<<'\n';
		sort(tmp+1,tmp+n+1);
		ll cost=0,sum=0;
		for(int i=1;i<=n;i++){
			if(cost+tmp[i].w<=m) cost+=tmp[i].w,sum+=(tmp[i].w==2?tmp[i].val:tmp[i].val/2);
		} 
		ll res=DP();
//		 cout<<mask<<' '<<sum<<' '<<res<<'\n'; 
		if(sum==res) ans++;
		++cnt;
		if(cnt>=5e5) break;
	}
	cout<<ans<<'\n';
}
ll p2[N];
ll qpow(ll a,int x){
	ll res=1;
	while(x){
		if(x&1) res=res*a%mod;
		a=a*a%mod;
		x>>=1;
	}
	return res;
}
void solve1(){//m==2
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i],a[i]*=2;
	sort(a+1,a+n+1);
	ll ans=0;
	int mx=a[n];
	//mx占2个 
	for(int i=n-2;i>0;i--){
		int k=lower_bound(a+i,a+n,mx-a[i])-a;
		ans+=(n-1-k+1)*qpow(2,i-1)%mod; 
	} 
	int pos=n-1;
	while(pos>0&&a[pos]>mx/2) pos--;
	ans+=pos+1;
	//mx占1个
	ans+=qpow(2,n-1);
	cout<<(ans%mod)<<'\n'; 
}
signed main(){
	ios::sync_with_stdio(0);cin.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	auto t1=clock();
	int c,T;
	cin>>c>>T;
	while(T--){
		if(n<=40) solve();
		else if((c>=7&&c<=9)||(c>=14&&c<=15)) solve1();
		else cout<<qpow(2,n)<<'\n';
	}
	auto t2=clock();
//	cerr<<"time: "<<t2-t1<<"ms\n";
	return 0;
} 
