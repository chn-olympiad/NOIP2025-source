#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll N=1e4+17,mod=998244353;
ll ;
struct node{
	ll i,xjb,yj,w;
}a[N];
ll tow(ll x){
	if(x==0)return 1;
	if(x==1)return 2;
	ll res=tow(x>>1);
	res*=res;
	res%=mod;
	res*=2;
	return res%mod;
}
bool cmp(node x,node y){
	if(x.xjb==y.xjb){
		if(x.yj==y.yj){
			return x.i<y.i;
		}
		return x.yj>y.yj;
	}
	return x.xjb>y.xjb;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&n,&m);
		cout<<tow(n)<<endl;
	}
	return 0;
}
