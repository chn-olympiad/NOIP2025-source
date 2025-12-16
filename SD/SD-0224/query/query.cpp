#include<bits/stdc++.h>
#define ls k+k
#define rs k+k+1
typedef long long ll;
using namespace std;
const ll N=5e4+10;
//const ll mod=1ll<<6;
ll n,m,f[N*4],ans[N],a[N],pre[N];
void build(ll k,ll l,ll r){
	if(l==r){
		f[k]=a[l];
		return ;
	}
	ll mid=(l+r)/2;
	build(ls,l,mid);
	build(rs,mid+1,r);
	f[k]=max(f[ls],f[rs]);
}
ll calc(ll k,ll l,ll r,ll x,ll y){
	if(l==x&&r==y){
		return f[k];
	}
	ll mid=(l+r)/2;
	if(y<=mid) return calc(ls,l,mid,x,y);
	else if(x>mid) return calc(rs,mid+1,r,x,y);
	else return max(calc(ls,l,mid,x,mid),calc(rs,mid+1,r,mid+1,y));
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%lld",&n);
//	ll mod=1ll<<64;
	for(ll i=1;i<=n;i++){
		scanf("%lld",&a[i]);
		pre[i]=pre[i-1]+a[i];
	}
//	build(1,1,n);
	scanf("%lld",&m);
	while(m--){
		ll l,r,res=0;
		scanf("%lld%lld",&l,&r);
		for(ll len=l;len<=r;len++){
			for(ll i=1;i+len-1<=n;i++){
				ll j=i+len-1;
				ll mx=pre[j]-pre[i-1];
//				cout<<i<<" "<<j<<' '<<mx<<endl;
				for(ll k=i;k<=j;k++){
					ans[k]=max(ans[k],mx);
				}
			}
		}
		for(ll i=1;i<=n;i++){
//			cout<<ans[i]<<' ';
			res=res^((ans[i]*i));
			ans[i]=0;
		}
//		cout<<endl;
		printf("%lld\n",res);
	}
	return 0;
}
