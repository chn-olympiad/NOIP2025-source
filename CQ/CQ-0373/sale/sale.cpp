#include<bits/stdc++.h>
using namespace std;
const int N=5e4+5;
const long long mod=998244353;
long long n,m,dp[N*2],b[N];
struct node{
	long long x,y; 
}a[N];
bool cmp(node x,node y){
	if((x.x*y.y)!=(y.x*x.y)) return (x.x*y.y)>(y.x*x.y);
	else return x.x>y.x;
}
bool check(){
	int t=m;
	for(int i=0;i<=m;i++){
		dp[i]=0;
	}
	long long maxx=0;
	for(int i=0;i<n;i++){
		for(int j=m;j>=a[i].y;j--){
			dp[j]=max(dp[j],dp[j-a[i].y]+a[i].x);
			maxx=max(maxx,dp[j]);
		}
	}
	long long ans=0;
	for(int i=0;i<n;i++){
		if(a[i].y<=t){
			t-=a[i].y;
			ans+=a[i].x;
		}
	}
//	cout<<ans<<">>"<<maxx<<" ";
	if(ans==maxx) return true;
	else return false;
}
void test0_5(){
	long long ans=0;
	for(int i=0;i<(1<<n);i++){
		for(int j=0;j<n;j++){
			if((i>>j)&1) a[j].y=2;
			else a[j].y=1;
			a[j].x=b[j];
		}
		sort(a,a+n,cmp);
//		for(int j=0;j<n;j++){
//			cout<<a[j].x<<","<<a[j].y<<" ";
//		}
		if(check()==true){
			ans++;
//			cout<<">";
		}
//		cout<<endl;
	}
	cout<<ans%mod<<"\n";
}
void solve(){
	cin>>n>>m;
	for(int i=0;i<n;i++){
		cin>>b[i];
	}
	test0_5();
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int c,T=1;
	cin>>c>>T;
	while(T--){
		solve();
	}
	return 0;
}
/*
0 1
3 2
1 3 5

0 1
5 8
770036350 385018175 349865773 306627646 385018175

>31
*/
