#include<bits/stdc++.h>
using namespace std;
long long c,t,w[5005],a[5005],ans,n,m,mod=998244353,dp[5005];
struct node{
	long long k;
	double v;
}x[5005];
bool cmp(node x,node y){
	if(abs(x.v-y.v)<=0.0001){
		if(a[x.k]==a[y.k]) return x.k<y.k;
		else return a[x.k]>a[y.k];
	}
	else return x.v>y.v;
}
void dfs(long long k){
	if(k==n+1){
		memset(dp,0,sizeof(dp));
		for(int i=1;i<=n;i++){
			for(int j=m;j>=w[i];j--){
				dp[j]=max(dp[j],dp[j-w[i]]+a[i]);
			}
		}
		long long tt=0;
		for(int i=1;i<=n;i++){
			x[i].v=a[i]*1.0/w[i];
			x[i].k=i;
		}
		sort(x+1,x+1+n,cmp);
		long long mt=m;
		for(int i=1;i<=n;i++){
			if(mt>=w[i]){
				mt-=w[i];
				tt+=a[x[i].k];
			}
		}
		if(tt==dp[m]) ans++;
		ans%=mod;
		return;
	}
	w[k]=1;
	dfs(k+1);
	w[k]=2;
	dfs(k+1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio();
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	if(c<=5){
		while(t--){
			cin>>n>>m;
			for(int i=1;i<=n;i++){
				cin>>a[i];
			}
			ans=0;
			memset(w,0,sizeof(w));
			for(int i=1;i<=n;i++){
				x[i].k=0;
				x[i].v=0;
			}
			dfs(1);
			cout<<ans<<endl;
		}
	}
	return 0;
}
