#include<bits/stdc++.h>

#define int long long

using namespace std;

int c,t;
int n,m;
int ans;
int dp[40][100];
struct node{
	int id;
	int da,v;
}a[50001];

bool cmd1(node a,node b){
	
	if(a.da * b.v != b.da * a.v){
		return a.da * b.v > b.da * a.v;
	}else if(a.da != b.da){
		return a.da > b.da;
	}else{
		return a.id < b.id;
	}
}

bool cmd2(node a,node b){
	return a.id < b.id;
}

void init(){
	ans = 0;
}

bool check(){
	int sum1 = 0;//小R的总原价 
//	cout<<"定价：";
//	for(int i = 1; i <= n; i ++ ){
//		cout<<a[i].v<<" ";
//	} 
//	cout<<"\n";
//	cout<<"原价：";
//	for(int i = 1; i <= n; i ++ ){
//		cout<<a[i].da<<" ";
//	} 
//	cout<<"\n";
	sort(a+1,a+n+1,cmd1);
	int M = m;
	for(int i = 1; i <= n; i ++ ){
		if(M >= a[i].v){
			M -= a[i].v;
			sum1 += a[i].da;
		}
	}
	int sum2 = 0;//最高总原价 
	memset(dp,0,sizeof(dp));
	for(int i = 1; i <= n; i ++ ){
		for(int j = 1; j <= m; j ++ ){
			dp[i][j] = dp[i-1][j];
			if(j >= a[i].v){
				dp[i][j] = max(dp[i][j],dp[i-1][j-a[i].v] + a[i].da);
			}
//			dp[i][j] = max(dp[i-1][j],dp[i-1][j-a[i].v] + a[i].da);
//			cout<<dp[i][j]<<" ";
		}
//		cout<<"\n";
	}
//	for(int i = 1; i <= n; i ++ ){
//		for(int j = 1; j <= m; j ++ ){
//			cout<<dp[i][j]<<" ";
//		}
//		cout<<"\n";
//	}
	sum2 = dp[n][m];
//	cout<<"小R选了"<<sum1<<"\n";
//	cout<<"最多可选"<<sum2<<"\n"; 
	sort(a+1,a+n+1,cmd2);
	return (sum1 == sum2);
}

void dfs(int u){
	if(u == n+1){
		if(check())ans ++ ;
		return ;
	}
	a[u].v = 1;
	dfs(u + 1);
	a[u].v = 2;
	dfs(u + 1);
}

signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t -- ){
		init();
		cin>>n>>m;
		bool flag1 = 1;
		for(int i = 1; i <= n; i ++ ){
			cin>>a[i].da;
			if(i != 1 && a[i].da != a[i-1].da){
				flag1 = 0;
			}
			a[i].id = i;
		}
		if(flag1){
			ans = 1;
			for(int i = 1; i <= n; i ++ ){
				ans *= 2;
				ans %= 998244353; 
			}
		}else{
			dfs(1);
		} 
		cout<<ans<<"\n";
	}
}
/*
1 1
5 5
483903342 335678433 241951671 241951671 251607302
*/
