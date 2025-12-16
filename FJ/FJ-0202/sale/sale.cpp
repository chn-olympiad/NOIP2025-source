#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll mod=998244353;
ll q,t,n,m,a[5005],mk[5005],dp[5005],s1,s2,ans,M;
struct kun{float b;int p,v;}d[5005];
bool cmp(kun O,kun OO){
	return O.b>OO.b;
	return O.v>OO.v;
	return O.p<OO.p;
}
void dfs(int x){
	if(x>n){s1=s2=0,m=M;
		for(int i=1;i<=n;i++)d[i].b=a[i]*1.0,d[i].b/=mk[i]/1.0,d[i].p=i,d[i].v=a[i];
		sort(d+1,d+n+1,cmp);
		for(int i=1;i<=n;i++){
			if(m>=mk[d[i].p])m-=mk[d[i].p],s1+=d[i].v;
			if(m<=0)break;
		}m=M;for(int i=0;i<=m;i++)dp[i]=0;
		for(int i=1;i<=n;i++){
			for(int j=m;j>=0;j--){
				if(j>=mk[i])dp[j]=max(dp[j],dp[j-mk[i]]+a[i]);
				s2=max(dp[j],s2);
			}
		}
		if(s1==s2)ans++,ans%=mod;
		return;
	}
	mk[x]=1;
	dfs(x+1);
	mk[x]=2;
	dfs(x+1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>q>>t;
	if(q>=0&&q<=5){
		while(t--){ans=0;
			scanf("%lld%lld",&n,&m);M=m;
			for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
			dfs(1);
			printf("%lld\n",ans%mod);
		}
	}
	return 0;
}

