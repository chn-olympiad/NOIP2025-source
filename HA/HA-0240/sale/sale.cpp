#include<bits/stdc++.h>
using namespace std;
const int N=5e3+10,M=998244353;
long long c,t,n,m,a[N],b[N],ans,dp[N],dp1[N][2];
bool flag;
long long pow_(long long a,long long b){
	long long res=1;
	while(b){
		if(b&1){
			res=res*a%M;
		}
		a=a*a%M;
		b>>=1;
	}
	return res;
}
void dfs(int x){
	if(x>n){
		long long res=0,cnt=m;
		memset(dp,0,sizeof dp);
		priority_queue<pair<long long,long long>> pq;
		for(int i=1;i<=n;i++){
			for(int j=m;j>=b[i];j--){
				dp[j]=max(dp[j],dp[j-b[i]]+a[i]);
			}
			if(b[i]==1){
				pq.push({a[i]<<1,1});
			}else{
				pq.push({a[i],2});
			}
		}
		while(!pq.empty()){
			if(cnt>=pq.top().second){
				cnt-=pq.top().second;
				if(pq.top().second==1){
					res+=pq.top().first/2;
				}else{
					res+=pq.top().first;
				}
			}
			pq.pop();
		}
		if(dp[m]==res){
			ans++;
		}
		return;
	}
	b[x]=1;
	dfs(x+1);
	b[x]=2;
	dfs(x+1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&n,&m);
		flag=true;
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
		}
		sort(a+1,a+1+n);
		for(int i=2;i<=n;i++){
			if(a[i]!=a[i-1]){
				flag=false;
			}
		}
		if(m==2*n-1||flag){
			printf("%lld\n",pow_(2,n));
			continue;
		}
		ans=0;
		dfs(1);
		printf("%lld\n",ans);
	}
	return 0;
}
