#include<bits/stdc++.h>
#define int long long
#define pb push_back
using namespace std;
int x[114514],y[114514],cx[114514],sum[114514];
int n,k;
inline void solve1();
inline void solve2();
inline void solve3();
inline void solve4();
int dp[1005][10005];
inline void solve1(){
	//let dp[i][j] means first i candies,
	//already used j yuan,
	//you can get at most dp[i][j] candies.
	dp[0][0]=0;
	for(int i=1;i<=n;i++){
		for(int j=1;j<=k;j++){
			for(int b=0;;b++){
				int sumx=(b+1)/2,sumy=b/2;
				int sumc=sumx*x[i]+sumy*y[i];
				if(sumc>j)break;
				dp[i][j]=max(dp[i][j],dp[i-1][j-sumc]+b);
			}
			dp[i][j]=max(dp[i][j],dp[i-1][j]);
		}
	}
	int ans=0;
	for(int i=1;i<=n;i++){
		for(int j=1;j<=k;j++){
			ans=max(ans,dp[i][j]);
		}
	}
	cout<<ans<<endl;
}
inline void solve2(){
	sort(x+1,x+n+1);
	cout<<k/x[1]<<endl;
}
inline void solve3(){
	for(int i=1;i<=n;i++)sum[i]=x[i]+y[i];
	sort(sum+1,sum+n+1);
	int ans=0;
	ans+=k/sum[1];
	ans*=2;
	k%=sum[1];
	sort(x+1,x+n+1);
	if(k>=x[1])ans++;
	cout<<ans<<endl;
}
struct node{
	int x,y;
}a[114514];
bool cmp(node a,node b){
	return a.x<b.x;
}
bool use[114514];
vector<int> now;
inline void solve4(){
	int sum=1e18;
	for(int i=1;i<=n;i++)a[i].x=x[i],a[i].y=y[i],sum=min(sum,x[i]+y[i]);
	sort(a+1,a+n+1,cmp);
	int ans=0;
	for(int i=1;i<=n;i++){
		if(a[i].x<=sum/2&&k>=a[i].x)ans++,k-=a[i].x,use[i]=true;
		else break;
	}
	ans+=k/sum*2;
	k%=sum;
	for(int i=1;i<=n;i++){
		if(use[i])now.pb(a[i].y);
		else now.pb(a[i].x);
	}
	sort(now.begin(),now.end());
	for(auto x:now){
		if(k<x)break;
		k-=x;
		ans++;
	}
	cout<<ans<<endl;
}
main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
//	freopen("candy6.in","r",stdin);
//	freopen("candy6.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>n>>k;
	bool flag1=true,flag2=true;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		if(x[i]!=y[i])flag1=false;
		if(x[i]<y[i])flag2=false;
	}
	if(n<=100&&k<=100){
		solve1();
	}
	else if(flag1){
		solve2();
	}
	else if(flag2){
		solve3();
	}
	else if(k<=10000){
		solve1();
	}
	else{
		solve4();
	}
	return 0;
}
/*
If someone take a look, Please don't go away.

Notice my solve1, solve2, solve3, solve4.

At first I'm So Scared, Because I can't solve any problem.

Minute by Minute, Lots of ideas appeared in my mind, But None of them is useful.

At last I think I can't solve this, So I use 4 functions.

Life won't be perfect at any time, So you only need to try your best just at once.
*/
