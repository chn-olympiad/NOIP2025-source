#include<bits/stdc++.h>
using namespace std;
using ll = long long;
const int maxn=5e3+5;
const ll mod=998244353;
ll c,t,n,m,ans=0;
ll a[maxn];
pair<ll,ll> v[maxn];
ll b[maxn];
bool cmp(ll x,ll y){
	return x>y;
}
bool check(){
	ll q=m,pp=n+1,qq=mod;
	for(int i=1;i<=n;i++){
		q-=v[i].second;
		qq=min(v[i].first,qq);
		if(q<0){
			pp=i;
			break;
		}
	}
	for(int i=pp;i<=n;i++){
		if(v[i].first>qq){
			return 0;
		}
	}
	return 1;
}
void f(int p){
	if(p>n){
		if(check()) ans=ans%mod+1;
		return;
	}
	b[p]=1; v[p].first=a[p]*2; v[p].second=1;
	f(p+1);
	b[p]=2; v[p].first=a[p]; v[p].second=2;
	f(p+1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		ans=0;
		memset(a,0,sizeof(a));
		//memset(v,0,sizeof(v));
		memset(b,0,sizeof(b));
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
		}
		sort(a+1,a+1+n,cmp);
		f(1);
		cout<<ans<<endl;
	}
	return 0;
}
