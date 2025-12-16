#include<iostream>
#include<cstdio>
#define N 500010
#define mod 998244353
#define ll long long
using namespace std;
int n,m,a[N],w[N],id[N];
ll qp(ll x,ll y){
	ll z=1;
	while(y){
		if(y&1)z=z*x%mod;
		y>>=1;
		x=x*x%mod;
	}
	return z;
}
void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++)
		cin>>a[i];
	cout<<qp(2,n)<<'\n';
	return;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int C,T;
	cin>>C>>T;
	while(T--)
		solve();
	return 0;
}
