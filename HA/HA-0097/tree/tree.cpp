#include<bits/stdc++.h>
using namespace std;
#define ll unsigned long long
const int N=5010;
const ll mod=998244353;
int n,m,opt,T;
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
void solve(){
	cout<<2*n-1<<endl;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		maxn=ans=res=0;
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			cin>>a[i];
			if(a[i]>=maxn){
				maxn=a[i];
				maxx=i;
			}
		}
		solve();
	}
	return 0;
}
