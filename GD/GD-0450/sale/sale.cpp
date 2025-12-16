#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5e3+5;
const int mod=998244353;
int c,t;
ll n,m,a[N];
bool cmp(ll B,ll C){
	return B>C;
}
ll ksm(ll a,ll b){
	ll res=1;
	while(b){
		if(b%2){
			res*=a;
			res%=mod;
		}
		a*=a;
		a%=mod;
		b/=2;
	}
	return res;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		sort(a+1,a+1+n,cmp);
		cout<<ksm(2,n)<<'\n';
	}
	return 0;
}
