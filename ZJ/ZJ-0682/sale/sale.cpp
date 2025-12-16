#include<bits/stdc++.h>
using namespace std;
#define fi first
#define se second
#define N 100005
#define ll long long
#define mod 998244353
#define inf 0x3f3f3f3f
#define pii pair<double,int>
#define IOS ios::sync_with_stdio(false);cin.tie(0);cout.tie(0)
int c,t;
ll n,m;
ll a[N];
ll ans;
int w[N];

bool check(int n){
	priority_queue<pair<pii,int> > q;
	for(int i=1;i<=n;i++){
		q.push({{a[i]*1.0/w[i],a[i]},i});
	}
	int res=0;
	while(m>=w[q.top().se]){
		m-=w[q.top().se];
		res+=a[q.top().se];
		q.pop();
	}
	m=2;
	int res1=0;
	for(int i=1;i<=n;i++){
		if(m<w[i]){
			continue;
		}
		res1+=a[i];
		m-=w[i];
	}
	m=2;
	if(res1>res){
		return 0;
	}
	return 1;
}

void dfs(int x,int ed){
	if(x==ed+1){
		if(check(ed)){
			ans++;
		}
		return;
	}
	w[x]=1;
	dfs(x+1,ed);
	w[x]=2;
	dfs(x+1,ed);
	w[x]=0;
}

ll qpow(ll a,ll b){
	ll res=1;
	while(b){
		if(b&1){
			res*=a;
			res%=mod;
		}
		a*=a;
		a%=mod;
		b>>=1;
	}
	return res%mod;
}

bool check(){
	for(int i=2;i<=n;i++){
		if(a[i]!=a[i-1]){
			return 0;
		}
	}
	return 1;
}

bool cmp(ll x,ll y){
	return x>y;
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	IOS;
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		ans=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		sort(a+1,a+n+1,cmp);
		if(check()||m==2*n-2){
			cout<<qpow(2,n)%mod<<"\n";
			continue;
		}
		if(m==2){
			cout<<(qpow(2,n)-qpow(2,abs(m-n))+mod)%mod<<"\n";
			continue;
		}
		if(m==2*n-1){
			cout<<qpow(2,n-1)%mod<<"\n";
			continue;
		}
		dfs(1,n);
		cout<<ans<<"\n";
	}
	return 0;
}