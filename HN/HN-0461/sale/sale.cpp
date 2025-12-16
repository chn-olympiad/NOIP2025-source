#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5020;
const ll mod=998244353;
ll g,t,ans;
ll n,m;
ll a[N];
struct node2{
	long double x;
	ll id;
}c[N];
ll b[N];
map<string, ll> mp;
bool cmp2(node2 l,node2 r){
	if(l.x != r.x){
		return l.x > r.x;
	}else if(a[l.id] != a[r.id]){
		return a[l.id] > a[r.id];
	}else{
		return l.id < r.id;
	}
}
ll qm(ll a,ll b){
	ll ans=1;
	while(b){
		if(b&1){
			ans=ans*a%mod;
		}
		b>>=1;
		a=a*a%mod;
	}
	return ans;
}
void dfs(int x){
	if(x > n){
		string s;
		for(int i=1;i<=n;i++){
			s+=(b[i]+'0');
		} 
		if(mp[s]==1){
			return ;
		}
		mp[s]=1;
		ll sum = 0, num = 0;
		for(int i=n;i>=1;i--){
			if(sum+b[i]<=m){
				num+=a[i];
				sum+=b[i];
			}
		}
		for(int i=1;i<=n;i++){
			c[i].x = a[i]/b[i];
			c[i].id=i;
		}
		sort(c+1,c+1+n,cmp2);
		ll sum2 = 0,num2 = 0;
		for(int i=1;i<=n;i++){
			if(sum2+b[c[i].id]<=m){
				num2+=a[c[i].id];
				sum2+=b[c[i].id];
			}
		}
		if(num == num2){
			ans = (ans+1)%mod;
		}
		return ;
	}
	for(int i=1;i<=2;i++){
		b[x]=i;
		dfs(x+1);
	}
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>g>>t;
	while(t--){
		ans=0;
		mp.clear();
		cin>>n>>m;
		bool ok=true;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(i!=1&&a[i]!=a[i-1]){
				ok=false;
			}
		}
		sort(a+1,a+1+n);
		if(ok){
			cout<<qm(2,n)<<'\n';
			continue;
		}
		dfs(1);
		cout<<ans<<'\n';
	}
	return 0;
}
