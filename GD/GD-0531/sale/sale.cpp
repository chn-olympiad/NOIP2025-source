#include <bits/stdc++.h>
#define ll long long
#define rep(i,a,b) for(int i=(a);i<=(b);i++)
#define per(i,a,b) for(int i=(a);i>=(b);i--)
using namespace std;
const ll N=1e5+10,inf=1e18,mod=998244353;
ll T,n,m,cnt,ans,dp[N*2],is_case_A;
struct node{
	ll a,w,id;
}x[N];

bool cmp(node A,node B){
	if(A.a*B.w!=B.a*A.w) return A.a*B.w>B.a*A.w;
	else return A.a>B.a;
}

bool cmp2(node A,node B){
	return A.id<B.id;
}

ll ksm(ll a,ll b){
	ll s=1;
	while(b){
		if(b&1) s=a*s%mod; 
		b>>=1,a=a*a%mod;
	}
	return s%mod;
} 

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&T,&T);
	while(T--){
		cnt=ans=0,is_case_A=1;
		scanf("%lld%lld",&n,&m);
		rep(i,1,n){
			scanf("%lld",&x[i].a),x[i].id=i;
			if(i>1&&x[i].a!=x[i-1].a) is_case_A=0;
 		}
 		if(is_case_A||m==2*n-1||m==2*n-2){
 			printf("%lld\n",ksm(2,n));
 			continue;
		}
		rep(msk,0,(1<<n)-1){
			rep(i,1,n){
				if(msk>>(i-1)&1) x[i].w=1;
				else x[i].w=2;
			}
			sort(x+1,x+n+1,cmp);
			ll ans=0,res=0;
			rep(i,0,m) dp[i]=0;
			rep(i,1,n){
				per(j,m,x[i].w){
					dp[j]=max(dp[j],dp[j-x[i].w]+x[i].a);
				}
			}
			rep(i,0,m) ans=max(ans*1ll,dp[i]);
			int V=m;
			rep(i,1,n){
				if(V-x[i].w>=0){
					V-=x[i].w;
					res+=x[i].a;
				}
			}
			cnt+=(ans==res);
			cnt%=mod;
			sort(x+1,x+n+1,cmp2);
		}
		printf("%lld\n",cnt);
	}
	return 0; 
}
