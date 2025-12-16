#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'
#define pb(x) push_back(x)
#define maxn 50005
const int p=998244353;
int n,m,a[maxn],ca[maxn],d[maxn],dp[maxn],ans,cd[maxn];
struct node{
	int a,d;
}c[maxn];
bool cmp(node x,node y){
	if(x.d==y.d)return x.a>y.a;
	return 1.0*x.a/x.d>1.0*y.a/y.d;
}
bool check(){
	int mx=0;
	for(int i=0;i<=m;i++)dp[i]=0;
	for(int i=1;i<=n;i++){
		for(int j=m;j>=d[i];j--){
			dp[j]=max(dp[j],dp[j-d[i]]+a[i]);
			mx=max(mx,dp[j]);
		}
	}
	for(int i=1;i<=n;i++)c[i].a=a[i],c[i].d=d[i];
	sort(c+1,c+n+1,cmp);
	int fy=m,res=0;
	for(int i=1;i<=n;i++){
		if(fy>=c[i].d)fy-=c[i].d,res+=c[i].a;
		//cout<<cd[i]<<" "<<ca[i]<<endl;
	}
	//cout<<mx<<" "<<res<<endl;
	if(res==mx)return 1;
	return 0;
}
void dfs(int i){
	if(i==n+1){
		if(check()==1)ans=(ans+1)%p;
		return;
	}
	d[i]=1;
	dfs(i+1);
	d[i]=2;
	dfs(i+1);
}
int ksm(int x,int k){
	int res=1;
	while(k){
		if(k&1)res=res*x%p;
		k>>=1;
		x=x*x%p;
	}
	return res;
}
void solve2(){
	ans=0;
	sort(a+1,a+n+1);
	for(int i=n;i>=1;i--){
		if(1.0*a[i]<=1.0*a[n]/2){
			ans+=ksm(2,i)*(n-i-1);
			ans%=p;
			break;
		}
	}
	ans+=ksm(2,n-1);
	ans%=p;
	for(int i=n-1;i>=1;i--){
		if(a[i]+a[i-1]<a[n])break;
		for(int j=i-1;j>=1;j--){
			if(a[i]+a[j]<a[n])break;
			ans+=ksm(2,j-1);
			ans%=p;
		}
	}
	cout<<ans<<endl;
}
void solve(){
	cin>>n>>m;
	bool bj=1;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		if(a[i]!=a[i-1]&&i!=1)bj=0;
	}
	if(m==2){
		solve2();
		return;
	}
	if(bj==1){
		cout<<ksm(2,n)<<endl;
		return;
	}
	ans=0;
	dfs(1);
	cout<<ans<<endl;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--)solve();
	return 0;
}
/*
0 1
3 2
1 3 5
*/
