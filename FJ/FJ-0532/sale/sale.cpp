#include <bits/stdc++.h>
using namespace std;
const long long N=998244353;
long long ans,dp[10003];
int c,t,n,m,a1[10003],b1[10003];
struct rp{
	int a,b;
}p[10003];
bool cmp(rp a,rp b){
	return a.a*1.0/a.b>b.a*1.0/b.b || (a.a*1.0/a.b==b.a*1.0/b.b && a.a>b.a);
}
void dfs(int k){
	if(k>n){
		memset(dp,0,sizeof(dp));
		long long cnt=0;int h=m;
		for(int i=1;i<=n;i++) p[i].b=b1[i],p[i].a=a1[i];
		sort(p+1,p+n+1,cmp);
		for(int i=1;i<=n;i++) if(h>=p[i].b) h-=p[i].b,cnt+=p[i].a;
		for(int i=1;i<=n;i++)
			for(int j=m;j>=p[i].b;j--) dp[j]=max(dp[j],dp[j-p[i].b]+p[i].a);
		if(cnt==dp[m]) ans++;
		return;
	}
	for(int i=1;i<=2;i++) b1[k]=i,dfs(k+1);
	return; 
} 
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(),cout.tie();
	cin >> c >> t;
	while(t--){
		cin >> n >> m;ans=0;
		for(int i=1;i<=n;i++) cin >> a1[i];
		dfs(1);
		cout << ans << "\n";
	}
	return 0; 
}
