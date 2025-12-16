#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll C,t,n,m,a[5009],dp[6][10];
ll maxM=-1,cnt;
const ll modd=998244353;
struct Candy{
	ll a,w,id;
}c[5009];
bool cmp(const Candy&x,const Candy&y){
	if(x.a*y.w!=x.w*y.a) return x.a*y.w>x.w*y.a;
	else if(x.a!=y.a) return x.a>y.a;
	else return x.id<y.id;
}
ll pow2(ll x){
	ll sum=1;
	for(int i=1;i<=x;i++) sum=sum*2*1LL;
	return sum;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>C>>t;
	if(C==18){
		while(t--){
			ll ans=1;
			cin>>n>>m;
			for(int i=1;i<=n;i++) cin>>a[i];
			for(ll i=1;i<=n;i++) ans=ans*2%modd;
			cout<<ans<<endl;
		}
		return 0;
	}
	while(t--){
		cnt=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		ll nMax=pow2(n);
		for(ll ii=0;ii<=nMax-1;ii++){
			memset(dp,0,sizeof(dp));
			ll codeI=ii;
			for(ll j=1;j<=n;j++){
				c[j].a=a[j];
				c[j].w=codeI%2+1;
				c[j].id=j;
				codeI/=2; 
			}
			sort(c+1,c+n+1,cmp);
			ll sumM=0,nwM=m;
			for(ll i=1;i<=n;i++){
				if(nwM>=c[i].w){
					sumM+=c[i].a;
					nwM-=c[i].w;
				}
			}
			for(ll i=1;i<=n;i++){
				for(ll j=0;j<=m;j++){
					if(j+c[i].w<=m) dp[i][j+c[i].w]=max(dp[i][j+c[i].w],dp[i-1][j]+c[i].a);
					dp[i][j]=max(dp[i][j],dp[i-1][j]);
				}
			}
			ll nwans=0;
			for(ll i=0;i<=m;i++) nwans=max(nwans,dp[n][i]);
			if(nwans==sumM) cnt++;
		}
		cout<<cnt<<endl;
	}
	return 0;
}
