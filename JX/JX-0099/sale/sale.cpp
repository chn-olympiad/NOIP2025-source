#include <iostream>
#include <algorithm>
#include <vector>
#include <cstring>
#include <fstream>
using namespace std;
using ll =long long;
const int N=10010;
const int MOD=998244353;
ll quickpow(ll a,ll b){
	ll res=1;
	while(b){
		if(b&1) res=res*a%MOD;
		a=a*a%MOD;
		b>>=1;
	}
	return res;
}
bool cmp(int a,int b){return a>b;}
int c,n,m;
int a[N];
int main(void){
	freopen("sale8.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr),cout.tie(nullptr);
	int t;
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		ll ans=0;
		bool flag=true;
		for(int i=1;i<=n;i++) cin>>a[i];
		stable_sort(a+1,a+n+1,cmp);
		if(a[n]*2<a[n-1]||a[n]==a[n-1]) flag=false;
		if(flag) cout<<quickpow(2,n)-1<<'\n';
		else cout<<quickpow(2,n)<<'\n';
	}
	return 0;
}