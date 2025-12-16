#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const ll N=5050;
struct node{
	ll a,w,id;
}d[N];
ll f[N];
bool cmp1(node a,node b){
	return a.id<b.id;
}
bool cmp2(node x,node y){
	if(x.a*y.w!=y.a*x.w) return x.a*y.w>y.a*x.w;
	return x.a>y.a;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	ll T;cin>>T>>T;while(T--){
		ll n,m,ans=0;cin>>n>>m;
		for(ll i=1;i<=n;i++) cin>>d[i].a,d[i].id=i;
		for(ll i=0;i<(1<<n);i++){
			for(ll i=0;i<=m;i++) f[i]=0;
			sort(d+1,d+1+n,cmp1);
			ll o=i;
			for(ll j=1;j<=n;j++){
				if(o&1) d[j].w=1;
				else d[j].w=2;
				o/=2;
			}
			sort(d+1,d+1+n,cmp2);
			ll cnt=m,c1=0;
			for(ll j=1;j<=n;j++){
				if(cnt>=d[j].w){
					cnt-=d[j].w;
					c1+=d[j].a;
				} 
			}
			for(ll j=1;j<=n;j++){
				for(ll k=m;k>=d[j].w;k--){
					f[k]=max(f[k],f[k-d[j].w]+d[j].a);
				}
			}
			if(c1==f[m]) ans++;
		}
		cout<<ans<<"\n";
	}
	return 0;
}

