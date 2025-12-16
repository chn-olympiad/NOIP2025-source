#include<bits/stdc++.h>
#define int long long

using namespace std;
const int N=1e5+6;
const int INF=0x3f3f3f3f;
int n,m;
struct qy{
	int x,y,sum;
}a[N];
int ans;
int dp[N]={};
int minn;
int pd1=1,pd2=1;

void solve1(){
	minn>>=1;
	cout<<(m/minn);
	return;
}

bool cmp(qy u,qy v){
	return u.x<v.x;
}

void solve2(){
	ans=m/minn;
	ans<<=1;
	m%=minn;
	sort(a+1,a+1+n,cmp);
	for(int i=1;i<=n;i++){
		if(a[i].x<=m){
			ans++;
			m-=a[i].x;
		}
		else	break;
	}
	cout<<ans;
	return;
}

void solve(){
	for(int i=1;i<=n;i++){
		for(int j=m;j>=a[i].x;j--){
			dp[j]=max(dp[j],dp[j-a[i].x]+1);
		}
	}
	return;
}

signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	minn=INF;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		if(a[i].x!=a[i].y)	pd1=0;
		if(a[i].x<a[i].y)	pd2=0;
		a[i].sum=a[i].x+a[i].y;
		minn=min(a[i].sum,minn);
	}
	if(pd1){
		solve1();
		return 0;
	}
	if(pd2){
		solve2();
		return 0;
	}
	solve();
	for(int i=0;i<=m;i++){
		ans=max(ans,dp[i]+((m-i)/minn)*2);
	}
	cout<<ans;
	return 0;
}
