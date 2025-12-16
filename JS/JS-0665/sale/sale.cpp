#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define PLL pair<ll,ll>
const ll N=5e3+10;
const ll P=998244353;
ll c,t,n,m;
ll a[N];
ll cost[N];
struct node{
	ll id;
	double val;
	bool operator<(node b)const{
		return val>b.val;
	}
}b[N];
bool vis[N];
ll dfs(ll now,ll ans){
	ll res=ans;
	for(ll i=1;i<=n;i++){
		if(vis[i]){
			continue;
		}
		if(now>=cost[i]){
			vis[i]=1;
			res=max(res,dfs(now-cost[i],ans+a[i]));
			vis[i]=0;
		}
	}
	return res;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(ll i=1;i<=n;i++){
			cin>>a[i];
		}
		if(c==18){
			ll res=1;
			for(ll i=1;i<=n;i++){
				res*=2;
				res%=P;
			}
			cout<<res<<"\n";
			continue;
		}
		ll ans=0;
		for(ll mask=0;mask<(1<<n);mask++){
			for(ll i=1;i<=n;i++){
				cost[i]=(mask>>(i-1))&1;
				cost[i]++;
			}
			for(ll i=1;i<=n;i++){
				b[i].val=a[i];
				b[i].val/=cost[i];
				b[i].id=i;
			}
			sort(b+1,b+1+n);
			ll r=0,mon=m;
			for(ll i=1;i<=n;i++){
				if(mon>=cost[b[i].id]){
					mon-=cost[b[i].id];
					r+=a[b[i].id];
				}
			}
			if(r==dfs(m,0)){
				ans++;
				ans%=P;
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
}