#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5010,MOD=998244353;
ll c,T,n,m,v[N],jc[N],inv[N],h[N];
bool cmp(ll a,ll b){
	return a>b;
}
ll ksm(ll x,ll y){
	ll ans=1;
	while(y){
		if(y&1)ans=(ans*x)%MOD;
		x=(x*x)%MOD;
		y>>=1;
	}
	return ans;
}
void init(){
	jc[0]=1;
	for(int i=1;i<=5000;i++)jc[i]=(jc[i-1]*i)%MOD;
	inv[5000]=ksm(jc[5000],MOD-2);
	for(int i=4999;i>=0;i--){
		inv[i]=(inv[i+1]*(i+1))%MOD;
	}
}
ll C(ll x,ll y){
	if(x<0||y<0||y>x)return 0;
	return (jc[x]*inv[y]%MOD)*inv[x-y]%MOD;
}
ll F(ll x,ll y){
	return C(y,x-y);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	init();
	while(T--){
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++){
			scanf("%lld",&v[i]);
		}
		for(int i=n;i>=1;i--){
			if(v[i]!=v[i+1])h[i]=i;
			else h[i]=h[i+1];
		}
		sort(v+1,v+n+1,cmp);
		ll ans=0;
		for(int i=1;i<=min(n,m-1);i++){
			ll sum=F(m-2,i-1),money=m-2;//cnt表示2的个数
			ll l=i+1,r=n,pos=0,mid=0;
			while(l<=r){
				mid=(l+r)>>1;
				if(v[mid]*2>v[i]){
					pos=mid;
					l=mid+1;
				}
				else r=mid-1;
			}
			ll tx=n+1,tot=0,fang=1;
			for(int j=i+1;j<=pos;j++){
				if(v[j]!=v[i]){
					while(tx-1>pos&&v[tx-1]+v[j]<v[i]){
						tx--;
						fang=(fang+ksm(2,tot))%MOD;
						tot++;
					}
					ans=(ans+(sum*fang%MOD))%MOD;
				}
				money--;
				if(money>=i-1)sum=(sum+F(money,i-1))%MOD;
			}
		}
		printf("%lld\n",(ksm(2,n)-ans+MOD)%MOD);
	}
	return 0;
}
/*
0 1
0 5
10 9 8 5 5
*/
