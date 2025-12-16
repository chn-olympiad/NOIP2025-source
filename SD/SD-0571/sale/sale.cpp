#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5010;
const int mod=998244353;
int c,t;
int n,m,ans=0;
int a[N];
int w[N];
struct cmp{
	bool operator()(int i,int j){
		if((double)a[i]/w[i] != (double)a[j]/w[j])return(double)a[i]/w[i] < (double)a[j]/w[j];
		else if(a[i]!=a[j])return a[i]<a[j];
		else return i>j;
	}
};
int dp[N];
void dfs(int ii){
	if(ii>n){
		priority_queue<int,vector<int>,cmp>q;
		for(int i=1;i<=n;i++)q.push(i);
		int rest=m,num=0;
		while(!q.empty()){
			int k=q.top();
			q.pop();
			if(rest>=w[k])rest-=w[k],num+=a[k];
			else continue;
		}
		memset(dp,0,sizeof dp); 
		for(int i=1;i<=n;i++){
			for(int j=m;j>=w[i];j--){
				dp[j]=max(dp[j],dp[j-w[i]]+a[i]);
			}
		}
		if(dp[m]==num)ans++;
		return;
	}
	w[ii]=1;
	dfs(ii+1);
	w[ii]=2;
	dfs(ii+1); 
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		memset(a,0,sizeof a);
		memset(w,0,sizeof w);
		ans=0;
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
		}
		dfs(1);
		printf("%lld\n",ans%mod);
	}
	
}
