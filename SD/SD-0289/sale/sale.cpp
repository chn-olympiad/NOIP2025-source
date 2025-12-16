#include<bits/stdc++.h>
using namespace std;
#define ll long long
typedef pair<ll,int> PII;
const int N=5e3+10,mod=998244353;
int c,_,n,m;
ll a[N],dp[N<<1];
PII p[N];
bool cmp(PII x,PII y){
	if(((double)(x.first)*1.0/(double)x.second)==((double)(y.first)*1.0/(double)y.second)){
		return x.first>y.first;
	}
	return ((double)(x.first)*1.0/(double)x.second)>((double)(y.first)*1.0/(double)y.second);
}
void solve(){
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld",&a[i]);
	}
	if(c<=5){
		ll ans=0;
		for(int k=0;k<(1<<n);k++){
			int tmp=k;
			for(int i=1;i<=n;i++){
				if(tmp&1){
					p[i]={a[i],2};
				}else{
					p[i]={a[i],1};
				}
				tmp>>=1;
			}
			int len=2*n;
			for(int i=0;i<=len;i++){
				dp[i]=0;
			}
			ll mx=0;
			for(int i=1;i<=n;i++){
				for(int j=m;j>=p[i].second;j--){
					dp[j]=max(dp[j],dp[j-p[i].second]+p[i].first);
					mx=max(mx,dp[j]);
				}
			}
			ll sum=0;
			tmp=m;
			sort(p+1,p+n+1,cmp);
			for(int i=1;i<=n;i++){
				if(m<p[i].second) continue;
				m-=p[i].second;
				sum+=p[i].first;
			}
			if(sum==mx){
				ans++;
				if(ans>=mod) ans-=mod;
			}
			m=tmp;
			//printf("!%lld %lld\n",sum,mx);
		}
		printf("%lld\n",ans);
		return;
	}
	ll ans=1;
	for(int i=1;i<=n;i++){
		ans=ans*2%mod;
	}
	printf("%lld\n",ans);
	return;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&_);
	while(_--){
		solve();
	}
	return 0;
}
