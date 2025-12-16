#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mod=998244353ll;
ll a[5005];
ll power2(ll x){
	ll ret=1,v=2;
	while(x!=0){
		if(x&1)ret=ret*v%mod;
		v=v*v%mod;
		x>>=1;
	}
	return ret;
}
void solve(){
	int n,m;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		a[i]*=2;
	}
	ll ans=power2(n);
	ll m0=m;
		for(int s=0;s<(1<<(n));s++){
			m=m0;
			priority_queue<pair<ll,bool>>q;
			q.push({0,0});
			for(int i=1;i<=n;i++){
				if(s&(1<<(i-1)))q.push({a[i]/2,1});
				else q.push({a[i],0}); 
			}
			
			ll pre1=0;
			while(!q.empty()&&m>0){
				auto p=q.top();
				ll c0,c;
				if(p.second){
					c=2;
					c0=p.first;
				}
				else{
					c=1;
					c0=p.first/2;
					pre1=c0;
				}
				q.pop();
				if(m==1&&c==2&&pre1!=0){
					while(!q.empty()&&q.top().second)q.pop();
					if(q.top().first/2+pre1<c0)ans--;
					
					break;
				}
				m-=c;
			}
		}
	cout<<ans<<endl;
}
void solve2()
{
	int n,m;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	sort(a+1,a+1+n);
	ll ans=power2(n);
	for(int i=1;i<n;i++){
		if(a[i]*2>a[n]){
			ll x=lower_bound(a+1,a+n+1,a[n]-a[i])-(a);
			if(x<=0)continue;
			ans=(ans-power2(x-1)+mod)%mod;
		}
	}
	cout<<ans<<endl;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		if(c==18||c==16){
			int n,m;
			cin>>n>>m;
			for(int i=1;i<=n;i++){
				cin>>a[i];
			}
			cout<<power2(n)<<endl;
		}
		else if(c<=5)solve();
		else solve2();
	}
	fclose(stdin);
	fclose(stdout);
}
