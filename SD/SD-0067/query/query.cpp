#include<bits/stdc++.h>
#define ll long long
#define LL unsigned long long
const ll N=5e4+100;
using namespace std;
ll n,Q;
ll a[N];
ll st[N][13],lg[N];
ll get_ma(ll l,ll r){
	ll P=lg[r-l+1];
	return max(st[l][P],st[r-(1<<P)+1][P]);
}
struct qwe{
	ll L,R;
}p[N];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%lld",&n);
	for(ll i=1;i<=n;i++){
		scanf("%lld",&a[i]);
		a[i]+=a[i-1];
	}
	if(n<3010){
		vector<vector<ll> >f(n+10,vector<ll>(n+10));
		lg[0]=-1;
		for(ll i=1;i<=n;i++)lg[i]=lg[i/2]+1;
		for(ll l=1;l<=n;l++){
			for(ll i=1;i+l-1<=n;i++){
				st[i][0]=a[i+l-1]-a[i-1];
			}
			for(ll i=1;i<=12;i++){
				for(ll j=1;j+(1<<i)-1<=n&&j+l-1<=n;j++){
					st[j][i]=max(st[j][i-1],st[j+(1<<(i-1))][i-1]);
				}
			}
			for(ll i=1;i<=n;i++){
				ll zuo=max(1ll,i-l+1),you=min(n-l+1,i);
				f[i][l]=get_ma(zuo,you);
			}
		}
		scanf("%lld",&Q);
		while(Q--){
			ll L,R;
			scanf("%lld%lld",&L,&R);
			LL ans=0;
			for(ll i=1;i<=n;i++){
				ll ma=-1e18;
				for(ll j=L;j<=R;j++)ma=max(ma,f[i][j]);
				ma*=i;
				LL res=ma;
				ans^=res;
			}
			printf("%llu\n",ans);
		}
		return 0;
	}
	ll flag2=0;
	scanf("%lld",&Q);
	for(ll i=1;i<=Q;i++){
		scanf("%lld%lld",&p[i].L,&p[i].R);
		if(p[i].R>33)flag2=1;
	}
	if(!flag2){
		vector<vector<ll> >f(n+10,vector<ll>(40));
		lg[0]=-1;
		for(ll i=1;i<=n;i++)lg[i]=lg[i/2]+1;
		for(ll l=1;l<=33;l++){
			for(ll i=1;i+l-1<=n;i++){
				st[i][0]=a[i+l-1]-a[i-1];
			}
			for(ll i=1;i<=12;i++){
				for(ll j=1;j+(1<<i)-1<=n&&j+l-1<=n;j++){
					st[j][i]=max(st[j][i-1],st[j+(1<<(i-1))][i-1]);
				}
			}
			for(ll i=1;i<=n;i++){
				ll zuo=max(1ll,i-l+1),you=min(n-l+1,i);
				f[i][l]=get_ma(zuo,you);
			}
		}
		for(ll t=1;t<=Q;t++){
			ll L=p[t].L,R=p[t].R;
			LL ans=0;
			for(ll i=1;i<=n;i++){
				ll ma=-1e18;
				for(ll j=L;j<=R;j++)ma=max(ma,f[i][j]);
				ma*=i;
				LL res=ma;
				ans^=res;
			}
			printf("%llu\n",ans);
		}
		return 0;
	}
	
	return 0;
} 
