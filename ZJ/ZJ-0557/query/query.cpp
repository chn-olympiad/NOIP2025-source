#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e4+5;
const int mod=1<<64;
ll n,a[N],q,ans,pre[N],k[N];
priority_queue<pair<ll,int>,vector<pair<ll,int> >,greater<pair<ll,int> > > pqp,pqs;
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i],pre[i]=pre[i-1]+a[i];
	for(int i=n;i>=1;i--) suf[i]=suf[i+1]+a[i];
	cin>>q;
	while(q--){
		int Le,Ri;
		cin>>Le>>Ri;
		pqp.push({0,0});
		pqs.push({0,n+1});
		for(int i=2;i<=n;i++) pqs.push({pre[i],i});
		for(int i=1;i<n;i++){
			continue;
		}
		ans=k[1];
		for(ll i=2;i<=n;i++){
			ans=ans^((i*k[i])%mod);
		}
		cout<<ans<<"\n";
	}
	return 0;
}
