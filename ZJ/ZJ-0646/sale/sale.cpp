#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=6e5;
const ll mod=998244353;
ll t,c,n,m,k,a[N][5],b[N],d[500][500],l,r,mid,x;
ll q_pow(ll x){
	ll y=1,z=0;
	while(x){
		if(x&1)z+=y;
		x/=2;y*=2;z%=mod;
	}
	return z%mod;
}
void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i][2];
		a[i][1]=2*a[i][2];
		b[i]=a[i][2];
	}
	k=q_pow(n);
	cout<<k<<endl;
	return;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--)solve();
	return 0;
}