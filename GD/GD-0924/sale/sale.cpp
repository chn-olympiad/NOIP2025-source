#include<bits/stdc++.h>
using namespace std;
#define ll long long
constexpr ll mod = 998244353;
constexpr ll inf = 0x3f3f3f3f3f3f3f3f;
constexpr int N = 5e4+7;
int n,m;
ll arr[N];
inline bool cmp(ll a,ll b){return a>b;}
ll ksm(ll a,ll power){
	if(!power)return 1ll;
	ll res = ksm(a,power>>1)%mod;
	res = (res*res)%mod;
	if(power&1)res = (res*a)%mod;
	return res;
}
void solve(){
	cin>>n>>m;
	ll maxx = 0;
	ll minn = inf;
	bool f=1;
	for(int i=1;i<=n;i++){
		//cerr<<1<<'\n';
		cin>>arr[i];
		if(arr[i]!=arr[i-1] && i>1)f=0;
	}
	//cerr<<1<<'\n';
	if(f){
		cout<<ksm(2,n)<<'\n';
		return;
	}
	
	sort(arr+1,arr+1+n,cmp);
	int tail = lower_bound(arr+1,arr+1+n,arr[1]/2,cmp)-arr;
	//int tai = lower_bound(arr+1,arr+1+n,arr[2]/2,cmp)-arr;
	int minp = lower_bound(arr+1,arr+1+n,minn*2,cmp)-arr;
	if(m==2*n-2){
		//cerr<<tail<<' '<<tai<<' '<<minp<<'\n';
		cout<<ksm(2,n)-(tail==n+1)<<'\n';
		return;
	}
	else if(m==2*n-1){
		cout<<ksm(2,n)-(tail==n+1)<<'\n';
		return;
	}
	else if(m==2){
		cout<<(ksm(2,n)-ksm(2,n+1-tail))%mod<<'\n';
		return;
	}
	return;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--)solve();
	return 0;
}

