#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
const int N=5e4+5,mod=998244353;
ll a[N],dp[N];
int v[N],n,m;

ll bag(){
	for(int j=1;j<=n;++j){
		for(int i=m;i>=0;--i){
			if(i+v[j]>m) continue;
			if(dp[i]>0||i==0) dp[i+v[j]]=max(dp[i+v[j]],dp[i]+a[j]);
		}
	}
	
//	for(int i=1;i<=m;++i) printf("%lld ",dp[i]);
//	printf("\n");
	
	ll sum=0;
	for(int i=1;i<=m;++i) sum=max(sum,dp[i]);
	return sum;
}

inline bool cmp(pair<ll,int> x,pair<ll,int> y){
	if(x.first==y.first) return a[x.second]>a[y.second];
	return x.first>y.first;
}

ll qpow(ll x,int k){
	ll ans=1;
	while(k){
		if(k&1) ans=ans*x%mod;
		x=x*x%mod;
		k>>=1;
	}
	return ans;
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--){
		int good=0;
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;++i)
			scanf("%lld",a+i);
		if(c==18){
			printf("%lld\n",qpow(2LL,n));
			continue;
		}
		for(int i=0;i<(1<<n);++i){
			vector<pair<ll,int>> xjb;
			fill(dp,dp+m+1,0);

			ll nowm=m,ans=0;
			for(int j=1;j<=n;++j){
				if((i>>(j-1))&1)
				{
					xjb.push_back({a[j],j});
					v[j]=2;
				}
				else
				{
					xjb.push_back({a[j]<<1,j});
					v[j]=1;
				}
			}
			sort(xjb.begin(),xjb.end(),cmp);
			for(int j=0;j<n;++j){
				int x=xjb[j].second;
				if(v[x]<=nowm) nowm-=v[x],ans+=a[x];
			}
			ll true_ans=bag();
//			if(ans>true_ans){
//				printf("!!!\n");
//				for(int i=1;i<=m;++i) printf("%lld ",dp[i]);
//				printf("\n");
//			}

			if(ans==true_ans){
				++good;
				good%=mod;
			}
//			else
//				printf("\n%d %lld %lld\n",i,true_ans,ans);
		}
		printf("%d\n",good);
	}
	return 0;
}
