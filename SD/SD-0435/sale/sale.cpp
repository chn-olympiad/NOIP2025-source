#include<bits/stdc++.h>
#define int long long
#define ld long double
using namespace std;
int n,m;
const int N=1100,mod=998244353;//暴力数组大小 
int a[N];
int w[N];
struct node{
	int x,y,id;
	ld z;
}p[N];
bool cmp1(node l,node r){
	if(l.z!=r.z) return l.z>r.z;
	if(l.x!=r.x) return l.x>r.x;
	return l.id<r.id;
}
int ans=0;
int dp[N];
void check(){
	memset(dp,0,sizeof dp);
	for(int i=1;i<=n;i++) p[i].x=a[i],p[i].y=w[i],p[i].z=p[i].x/p[i].y,p[i].id=i;
	sort(p+1,p+1+n,cmp1);
	int cnt=m,sum=0;
	for(int i=1;i<=n;i++){
		if(cnt>=p[i].y) cnt-=p[i].y,sum+=p[i].x;
	}
	for(int i=1;i<=n;i++){
		for(int j=m;j>=0;j--){
//			dp[i][j]=dp[i-1][j];
			if(j-p[i].y>=0) dp[j]=max(dp[j],dp[j-p[i].y]+p[i].x);
//			if(w[1]==1&&w[2]==2&&w[3]==1) cout<<i<<" "<<j<<" "<<dp[i][j]<<"\n";
		}
	}
	if(sum==dp[m]){
		ans++,ans%=mod;
//		cout<<dp[n][m]<<"\n";
//		for(int i=1;i<=n;i++) cout<<w[i]<<" ";
//		cout<<"\n"; 
	}
}
void dfs(int now){
	if(now>n){
		check();
		return ;
	}
	w[now]=1;
	dfs(now+1);
	w[now]=2;
	dfs(now+1);
}
int power(int a,int b){
	int result=1;
	while(b){
		if((b&1)==1) result=(result*a)%mod;
		a=(a*a)%mod;
		b>>=1;
	}
	return result;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	cout.tie(0)->sync_with_stdio(0);
	int ID,T; cin>>ID>>T;
	while(T--){//多测  清空  ！！！ 
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++) p[i]={0,0,0,0};
		bool case1=1;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(i>1&&a[i]!=a[i-1]) case1=0; 
		}
		if(n<=40){
			dfs(1);
			cout<<ans%mod<<"\n";
		}
		else if(case1){
			cout<<power(2,n)%mod<<"\n";
		}
	} 
	return 0;
}
/*
0 1
3 2
1 3 5
*/
