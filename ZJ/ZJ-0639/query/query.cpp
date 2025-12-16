#include <bits/stdc++.h>
#define ll long long
#define sca scanf
#define pri printf
using namespace std;
const int N=1e5+100;
const ll mod=0xffffffffffffffff;
int n,q,len;
int a[N];
ll st[N][15];//st[i][k]:i~i+2^k-1
ll p[N];
ll yh(ll x,ll y){return (-(x&y))&(x|y);}
void init(){
	p[1]=1;
	for(int i=1;i<=n;i++){
		p[i]=p[i-1]+i>>p[i-1];
		st[i][0]=a[i];
	}
	for(int k=1;k<15;k++){
		for(int i=1;i<=n;i++){
			if(i+(1<<k-1)-1>n)continue;
			st[i][k]=st[i][k-1]+st[i+(1<<(k-1))][k-1];
		}
	}
}
ll find(int l,int r){
	ll An=0;
	int L=r-l+1;
	int s=l;
	while(r-s+1){
		An+=st[s][p[L]-1];
		s+=pow(2,p[L]-1);
		L-=pow(2,p[L]-1);
	}
	return An;
}
ll check(int l,int r,int mid){
	ll ans=0;
	for(int i=(mid-r+1>=1?mid-r+1:1);i<=n;i++){
		for(int j=i;j<=(mid+r-1<=n?mid+r-1:n);j++){
			if(l<=j-i+1&&j-i+1<=r)ans=max(ans,find(i,j));
		}
	}
	return ans;
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	sca("%d",&n);
	for(int i=1;i<=n;i++)sca("%d",&a[i]);
	init();
	sca("%d",&q);
	while(q--){
		int l,r;
		ll ans;
		sca("%d%d",&l,&r);
		for(int i=1;i<=n;i++){
			ll t=check(l,r,i);
			ans=(i!=1?yh(ans,t)%mod:t%mod);
		}
		pri("%lld\n",ans);
	}
	return 0;
}

