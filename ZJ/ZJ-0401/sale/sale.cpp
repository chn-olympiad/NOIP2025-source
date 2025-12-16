#include <bits/stdc++.h>
using namespace std;
#define ll long long
const ll mod=998244353;
const int N=5010;
int n;
ll m;
ll a[N];
int c,t;
ll ans;
ll w[N];
ll pow2[N]={1};
struct candy{
	ll yuan;
	int sal;
	ll val;
};
bool cmp(candy x,candy y){
	if(x.val!=y.val)return x.val>y.val;
	return x.yuan>y.yuan;
}
void solve1(){//m==2
	ll ans=pow2[n];
	ll no=0;
	sort(a+1,a+n+1);
	int x=upper_bound(a+1,a+n+1,a[n]/2)-a;
	int l=0;
	for(int i=n-1;i>=x;i--){
//		while(a[i]==a[i-1])i--;
		while(a[i]+a[l+1]<a[n])l++;
		if(l>=i)break;
		no=(no+pow2[l])%mod;
	}
	ans-=no;
	ans=(ans+mod)%mod;
	printf("%d\n",ans);
	return;
}
void solve2(){//a[i]====
	printf("%lld\n",pow2[n]);
	return;
}
bool check(){
	int m1=m,m2=m;
	candy c[5010];
	ll value=0;
	for(int i=1;i<=n;i++){
		c[i].yuan=a[i];
		c[i].sal=w[i];
		c[i].val=a[i]/w[i];
	}
	sort(c+1,c+n+1,cmp);
	for(int i=1;i<=n;i++){
		if(m1>=c[i].sal){
			m1-=c[i].sal;
			value+=c[i].yuan;
		}
		if(m==0)break;
	}//R's value
	ll dp[20][50]={};
	for(int i=1;i<=n;i++){
		for(int j=1;j<=m2;j++){
			if(j>=c[i].sal){
				dp[i][j]=max(dp[i-1][j],dp[i-1][j-c[i].sal]+c[i].yuan);
			}
			else dp[i][j]=dp[i-1][j];
		}
	}
	if(value>=dp[n][m])return 1;
	
	return 0;
}
void dfs(int cur){
	if(cur>n){
		if(check())ans++;
		return;
	}
	w[cur]=1;
	dfs(cur+1);
	w[cur]=2;
	dfs(cur+1);
}
void solve3(){//n<=10
	ans=0;
	dfs(1);
	printf("%lld\n",ans);
	return;
}


int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin >> c >> t;
	for(int i=1;i<=5005;i++){
		pow2[i]=(pow2[i-1]*2)%mod;
	}
	while(t--){
		scanf("%d%d",&n,&m);
		bool flag1=1;
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i]);
			a[i]*=2;
			if(a[i]!=a[1])flag1=0;
		}
		if(n<=10){
			solve3();
			continue;
		}
		if(m==2){
			solve1();
			continue;
		}
		if(flag1){
			solve2();
			continue;
		}
	}
	return 0;
}
