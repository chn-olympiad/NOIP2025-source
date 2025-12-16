#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll MAXN=5000,mod=998244353;
ll n,m,a[MAXN+5],mi[MAXN+5],jc[MAXN+5],nc[MAXN+5],ny[MAXN+5],qzc[MAXN+5];
ll C(ll x,ll y){
	if(y<0||y>x) return 0;
	return jc[x]*nc[y]%mod*nc[x-y]%mod;
}
ll Query(ll l,ll r,ll a1){
	l=max(l,m-a1+1);
	r=min(r,m-1);
	if(l>r) return 0;
	ll L=m-r-1,R=m-l-1;
	if(L!=0){
		ll ret=qzc[R]-qzc[L-1];
		if(ret<0) ret+=mod;
		return ret;
	}
	return qzc[R];
}
bool cmp(ll a,ll b){
	return a>b;
}
void work(){
	cin>>n>>m;
	for(ll i=1;i<=n;i++) cin>>a[i];
	sort(a+1,a+n+1,cmp);
	ll ans=0;
	for(ll a1=2;a1<n;a1++){
		ll L=1,R=0;//pos的范围
		for(ll j=0;j<=a1-2;j++){
			qzc[j]=C(a1-2,j);
			if(j!=0){
				qzc[j]+=qzc[j-1];
				if(qzc[j]>=mod) qzc[j]-=mod;
			}
		}
		for(ll a3=a1+1;a3<=n;a3++) {
			while(R<n&&a[R+1]>a[a1]+a[a3]) R++;
			while(L<=R&&a[L]>=a[a1]*2) L++;
			ll num=Query(L,R,a1)*mi[n-a3]%mod;
			ans+=num;
			if(ans>=mod) ans-=mod;
		}
	}
	ll L=1,R=0; 
	for(ll a1=2;a1<=n;a1++){//只取1个 
		for(ll j=0;j<=a1-2;j++){
			qzc[j]=C(a1-2,j);
			if(j!=0){
				qzc[j]+=qzc[j-1];
				if(qzc[j]>=mod) qzc[j]-=mod;
			}
		}
		while(R<n&&a[R+1]>a[a1]) R++;
		while(L<=R&&a[L]>=a[a1]*2) L++;
		ll num=Query(L,R,a1);
		ans+=num;
		if(ans>=mod) ans-=mod;
	}
	ans=mi[n]-ans;
	if(ans<0) ans+=mod;
	cout<<ans<<"\n";
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	ll c,T;
	cin>>c>>T;
	mi[0]=1;
	for(ll i=1;i<=MAXN+3;i++) mi[i]=mi[i-1]*2%mod;
	jc[0]=jc[1]=nc[0]=nc[1]=ny[0]=ny[1]=1;
	for(ll i=2;i<=MAXN+3;i++){
		ll a=mod/i,b=mod%i;
		ny[i]=(mod-a)*ny[b]%mod;
		jc[i]=jc[i-1]*i%mod;
		nc[i]=nc[i-1]*ny[i]%mod;
	}
	while(T--) work();
	return 0;
}
