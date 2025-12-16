#include<bits/stdc++.h>
using namespace std;
const int MAXN=1005;
const long long mod=998244353;
int tp,n,m;
long long a[MAXN],dp[MAXN][MAXN];
struct wp{
	long long v,w,id;
}ww[MAXN];
long long ans=0;
bool cmp(wp a,wp b){
	return a.w*2/a.v>b.w*2/b.v;
}
bool cmp2(wp a,wp b){
	return a.id<b.id;
}
void dfs(int id){
	if(id==n+1){
		memset(dp,0x3f,sizeof(dp));
		dp[0][0]=0;
		for(int i=1;i<=n;i++){
			for(int j=m;j>=ww[i].v;j--){
				dp[i][j-ww[i].v]=max(dp[i][j-ww[i].v],dp[i-1][j]+ww[i].w);
			}	
		}
		long long oo=0;
		for(int i=1;i<=m;i++)oo=max(oo,dp[n][i]);
		long long cnt=0,mm=m;
		sort(ww+1,ww+n+1,cmp);
		for(int i=1;i<=n;i++){
			if(mm>=ww[i].v){
				mm-=ww[i].v;
				cnt+=ww[i].w;
			}
		}
		sort(ww+1,ww+n+1,cmp2);
		ans+=(cnt==oo);
	}
	ww[id].v=1;
	dfs(id+1);
	ww[id].v=2;
	dfs(id+1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int T;
	cin>>tp>>T;
	while(T--){
		cin>>n>>m;
		bool flag=1;
		for(int i=1;i<=n;i++)cin>>ww[i].w,flag&=(i==1||ww[i].w==ww[i-1].w);
		if(m==2*n-1||flag){
			long long ans=1;
			for(int i=1;i<=n;i++)ans=(ans*2)%mod;
			cout<<ans;
			continue;
		}
		
		if(n<=10){
			dfs(1);
			cout<<ans;
			continue;
		}
	}
	/*long long ans=0;
	for(int i=1;i<=n;i++){
		
	}
	cout<<fans;*/
	return 0;
}
/*
tm 8:21 I hope there are no string, math and Adhoc in the test.My space is too diffcult to use./kk
hope that I can get 250pts+ qwq.my csps score 249->173.(76pts+)
tm 8:30 end thinking T1
tm 8:35 end T1 100pts
tm 9:00 end T2
tm 9:15 it's fake qwq
tm 9:16 it's not fake
tm 9:35 why it's unaccept?
tm 12:47 lose, only 100
*/
