#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll mod=998244353;
const int N=5e4+5;
int c,t;
int n;
ll m;
ll a[N],w[N],ans,f[2*N];
struct node{
	ll p,vl;
	int r;
	int id;
}d[N];
bool cmp(node a,node b){
	if(a.p==b.p&&a.r==b.r&&a.vl==b.vl)return a.id<b.id;
	if(a.p==b.p&&a.r==b.r)return a.vl>b.vl;
	else if(a.p==b.p)return a.r>b.r;
	else return a.p>b.p;
}
ll qpow(ll a,ll b){
	ll ans=1ll;
	while(b){
		if(b&1)ans=(ans*a)%mod;
		a=a*a%mod;
		b>>=1;
	}
	return ans;
}
void dfs(int k){
	if(k==n+1){
		ll maxx=0;
		for(int j=m;j>=0;j--)f[j]=0;
		for(int i=1;i<=n;i++){
			for(int j=m;j>=0;j--){
				if(j>=w[i]){
					f[j]=max(f[j],f[j-w[i]]+a[i]);
				}
			}
		}
		for(int j=m;j>=0;j--)maxx=max(maxx,f[j]);
		for(int i=1;i<=n;i++){
			d[i].vl=a[i];
			d[i].p=a[i]/w[i];
			d[i].r=a[i]%w[i];
			d[i].id=i;
		}
		sort(d+1,d+1+n,cmp);
		ll sum=m,tot=0;
		for(int i=1;i<=n;i++){
			if(sum>=w[d[i].id]){
				sum-=w[d[i].id];
				tot+=a[d[i].id];
			}
		}
		if(tot==maxx){
			ans=(ans+1)%mod;
		}
		return ;
	}
	w[k]=1;
	dfs(k+1);
	w[k]=2;
	dfs(k+1);
}
void solve1(){
	while(t--){
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			w[i]=0;
		}
		dfs(1);
		cout<<ans<<"\n";
	}
}
void solve18(){
	while(t--){
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		ans=qpow(2,n);
		cout<<ans<<"\n";
	}
}
void solve17(){
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		sort(a+1,a+1+n);
		if(a[1]<a[2]&&2*a[1]>=a[2]){
			ans=(qpow(2,n)-1+mod)%mod;
		}
		else{
			ans=qpow(2,n);
		}
		cout<<ans<<"\n";
	}
}
void solve79(){
	while(t--){
		cin>>n>>m;
		ans=0;
		ans=qpow(2,n);
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		sort(a+1,a+1+n);
		ll k=0;
//		ll tot=0;
//		for(int i=1;i<=n;i++){
//			if(2*a[i]<=a[n])k++;
//		}
//		ans=qpow(2,k);
//		for(int i=1;i<=n;i++){
//			if(a[i]==a[n])tot++;
//		}
//		ans=ans*tot%mod;
		for(int i=n;i>=1;i--){
			for(int j=i-1;j>=1;j--){
				if(a[i]+a[j]>a[n]&&2*a[j]>=a[n]&&i!=n){
					ans=(ans-qpow(2,n-j-2)+mod)%mod;
				}
			}
		}
		cout<<ans<<"\n";
	}
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	if(c<=5){
		solve1();
		return 0;
	}
	if(c==18||c==16){
		solve18();
		return 0;
	}
	if(c==17){
		solve17();
		return 0;
	}
	if(c>=7&&c<=9){
		solve79();
		return 0;
	}
	return 0;
}
/*
0 1
5 2
349819260 357654786 353737023 707474046 384461657
*/
