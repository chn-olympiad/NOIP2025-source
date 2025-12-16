#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll n,m;
ll a[5001];
ll w[5001];
struct aaa{
	double p;
	ll i;
}c[5001];
ll mod=998244358;
ll ss=0;
ll maa;
ll coun=0;
void see(ll m,ll o){
	if(o>n||m==0){
		maa=max(maa,ss);
		return;
	}
	if(m>=w[o]){
		ss+=a[o];
		see(m-w[o],o+1);
		ss-=a[o];
		see(m,o+1);
	}else see(m,o+1);
	return;
}
bool cmp(aaa x,aaa y){
	if(x.p!=y.p) return x.p>y.p;
	else if(a[x.i]!=a[y.i]) return a[x.i]>a[y.i];
	else return x.i<y.i;
}
void s(){
	ll k=m;
	ll sum=0;
	for(int i=1;i<=n;i++){
		c[i].p=1.0*a[i]/w[i];
		c[i].i=i;
	}
	sort(c+1,c+n+1,cmp);
	for(ll i=1;i<=n;i++){
		if(k>=w[c[i].i]){
			sum+=a[c[i].i];
			k-=w[c[i].i];
		}
	}
	if(maa==sum){
		coun++;
		coun%=mod;
	}
	return;
}
void se(int x){
	if(x==n+1){
		maa=-1;
		see(m,1);
		s();
		return;
	}
	w[x]=1;
	se(x+1);
	w[x]=2;
	se(x+1);
	return;
}
void solve(){
	cin>>n>>m;
	coun=0;
	for(ll i=1;i<=n;i++) cin>>a[i];
	se(1);
	cout<<coun<<endl;
	return;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin.tie(0);
	cout.tie(0);
	ll c,t;
	cin>>c>>t;
	while(t--) solve(); 
	
	return 0;
} 
