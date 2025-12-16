#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=998244353;
int c,t;
int n,m;
double temp[100000];
int top=0;
struct node{
	int pos;
	double Val,val;
}a[1000000];
bool cmp(node a,node b){
	if(a.Val==b.Val){
		if(a.val==b.val){
			return a.pos<b.pos;
		}
		return a.val>b.val;
	}
	return a.Val>b.Val;
}
int dp[100000];
int ans=0;
void check(){
	memset(dp,0,sizeof(dp));
	for(int i=1;i<=n;i++){
		a[i].Val=a[i].val/temp[i];
	}
	sort(a+1,a+n+1,cmp);
	int routine=0,money=m;
	for(int i=1;i<=n;i++){
		if(money>=temp[i]){
			money-=temp[i];
			routine+=a[i].val;
			routine%=N;
		}
	}
	for(int i=0;i<=m;i++){
		for(int j=n;j>=1;j--){
			if(j-temp[i]>=0){
				dp[j]=max(dp[j],dp[j-(int)temp[i]]+(int)a[i].val);
			}
		}
	}
	if(routine==dp[m]%N){
		ans++;
		ans%=N;
	}
}
void dfs(int x){
	if(x==n){
		check();
		return ;
	}
	top++;
	temp[top]=1;
	dfs(x+1);
	temp[top]=2;
	dfs(x+1);
	top--;
}
bool Cmp(node a,node b){
	return a.val>b.val;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	if(c==16){
		while(t--){
			cin>>n>>m;
			for(int i=1;i<=n;i++){
				cin>>a[i].val;
				a[i].Val=a[i].val/2.0;
			}
			sort(a+1,a+n+1,cmp);
			int routine=0;
			for(int i=1;i<n;i++){
				routine+=a[i].val;
				routine%=N;
			}
			sort(a+1,a+n+1,Cmp);
			int real=0;
			for(int i=1;i<n;i++){
				real+=a[i].val;
				real%=N;
			}
			int ans=1;
			for(int i=1;i<=n;i++){
				ans*=2;
				ans%=N;
			}
			if(real==routine){
				cout<<ans<<"\n";
			}
			else cout<<ans-1<<"\n";
		}
		return 0;
	}
	if(c==18){
		while(t--){
			cin>>n>>m;
			for(int i=1;i<=n;i++){
				cin>>a[i].val;
			}
			int ans=0;
			for(int i=1;i<=n;i++){
				ans*=2;
				ans%=N;
			}
			cout<<ans<<"\n";
		}
		return 0;
	}
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i].val;
//			cout<<a[i].val<<"\n";
		}
		dfs(0);
		cout<<ans<<"\n";
		ans=0;
	}
	return 0;
}
//0 1
//3 2
//1 3 5

