#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e4+5;
ll n,a[N],sum[N],Q,L,R,mod,ans,op[N];
priority_queue<pair<ll,ll>,vector<pair<ll,ll>>,greater<pair<ll,ll>>>q;
bool flag;
ll qpow(ll a,ll b){
	if(b==0) return 1;
	if(b==1) return a;
	ll res=qpow(a,b>>1);
	if(b&1) return (res*res)*a; 
	else return res*res;
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	mod=qpow(2,64);
	scanf("%lld",&n);
	for(int i=1;i<=n;i++) {
		scanf("%lld",&a[i]);
		sum[i]=sum[i-1]+a[i];
	}
	scanf("%lld",&Q);
	while(Q--){flag=true,ans=0;
		memset(op,-0x3f3f3f,sizeof op);
		scanf("%lld%lld",&L,&R);
		if(L==R){
			for(ll i=1;i<=n;i++){
				q.push({sum[R-i+1],R});
				while(i-q.top().second>=R&&!q.empty()) q.pop();
				ans=(ans^(i*q.top().first%mod))%mod;
			}
			printf("%lld",ans);
		}
		for(int l=1;l<=n;l++){
			for(int r=l;r<=n;r++){
				if(r-l+1<L) continue;
				if(r-l+1>R) break;
				for(int z=l;z<=r;z++) op[z]=max(op[z],sum[r]-sum[l-1]);
			}
		}
		for(ll i=1;i<=n;i++) ans=(ans^(i*((op[i]+mod)%mod)%mod))%mod;
		printf("%lld\n",ans);
	}
	return 0;
}
