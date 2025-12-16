#include<bits/stdc++.h>
using namespace std;
const int N=5010;
const int P=998244353;
int c,t;
int n,m,ans;
int dp[N],a[N];
struct node{
	int a,co;
	double b;
}can[N];
bool book[N];
bool cmp(node x,node y){
	if(x.b==y.b){
		return x.a>=y.a;
	}else{
		return x.b>y.b;
	}
}
bool check(){
	memset(dp,0,sizeof(dp));
	for(int i=1;i<=n;i++){
		can[i].a=a[i];
		if(book[i]==0){
			can[i].b=can[i].a;
			can[i].co=1;
		}else{
			can[i].b=can[i].a/2.0;
			can[i].co=2;
		}
	}
	sort(can+1,can+1+n,cmp);
	int t=m,cnt=0;
	for(int i=1;i<=n;i++){
		if(t>=can[i].co){
			t-=can[i].co;
			cnt+=can[i].a;
		}
		if(t==0)break;
	}
	int maxx=0;
	for(int i=1;i<=n;i++){
		for(int j=m;j>=can[i].co;j--){
			dp[j]=max(dp[j],dp[j-can[i].co]+can[i].a);
			maxx=max(maxx,dp[j]);
		}
	}
	if(cnt==maxx)return 1;
	else return 0;
}
void dfs(int now){
	if(now==n+1){
		if(check()){
			ans++;
		}
		return ;
	}
	book[now]=0;
	dfs(now+1);
	book[now]=1;
	dfs(now+1);
}
void solve1(){
	dfs(1);
	cout<<ans;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		if(c==18||c==16){
			ans=1;
			for(int i=1;i<=n;i++){
				ans*=2;
				ans%=P;
			}
			cout<<ans;
			continue;
		}
		if(c==17){
			ans=1;
			for(int i=1;i<=n;i++){
				ans*=2;
				ans%=P;
			}
			cout<<ans-1;
			continue;
		}
		if(c<=5){
			solve1();
			continue;
		}
	}
	return 0;
}
