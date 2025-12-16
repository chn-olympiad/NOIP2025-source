#include<bits/stdc++.h>
using ll =long long;
const int _=1e5;
const int mod =998244353;
using namespace std;
inline ll fpow(ll a,ll b){
	ll res=1,cnt=a;
	for(;b;b>>=1){
		if(b%2==1)res=res*cnt%mod;
		cnt=cnt*cnt%mod;
	}
	return res;
}
ll c,t,n,m;
bool cmp(ll a,ll b){return a>b;}
int main(void){
	freopen("sale.in","r",stdin),freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		 scanf("%lld%lld",&n,&m);
		 priority_queue<ll>q;
		 for(int i=1,a;i<=n;i++)scanf("%lld",&a),q.push(a);
		 
	}
}
