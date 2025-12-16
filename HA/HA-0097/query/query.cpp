#include<bits/stdc++.h>
using namespace std;
#define ll unsigned long long
const int N=5010;
const ll mod=998244353;
int n,q,l,r;
ll a[N],maxn,maxx;
ll ans,res;
ll qpow(ll x,int y){
	ll ans=1,res=x;
	while(y){
		if(y&1)ans=(ans*res)%mod;
		res=(res*res)%mod;
		y>>=1;
	}
	return ans;
}
namespace sol1{
	void solve(){
		
	}
}
namespace sol2{
	void solve(){
		
	}
}
namespace sol3{
	void solve(){
		
	}
}
namespace sol4{
	void solve(){
		
	}
}
namespace sol5{
	void solve(){
		
	}
}
void check(){
	sol1::solve();
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		if(a[i]>=maxn){
			maxn=a[i];
			maxx=i;
		}
	}
	while(q--){
		cin>>l>>r;
		check();
		cout<<0<<endl;
	}
	return 0;
}
