#include<iostream>
#include<algorithm>
#include<cstring>
#define int long long
using namespace std;
const int N=5005;
const int mod=998244353;
int n,m,a[N];
int price[N];
void input(){
	cin>>n>>m;
	for(int i=1;i<=n;i++)	cin>>a[i];
}
struct node{
	int p1;
	int p2;
	int idx;
}p[N];
bool cmp(node x,node y){
	int tmpa=x.p1*y.p2,tmpb=y.p1*x.p2;
	if(tmpa!=tmpb)	return tmpa>tmpb;
	else if(x.p2!=y.p2)	return x.p2>y.p2;
	else	return x.idx<y.idx;
}
int cnt=0;
void dfs(int x){
	if(x==n+1){
		for(int i=1;i<=n;i++)	p[i]={a[i],price[i],i};
		sort(p+1,p+n+1,cmp);
		int rst=m,sum=0;
		for(int i=1;i<=n;i++){
			if(rst>=p[i].p2){
				rst-=p[i].p2;
				sum+=p[i].p1;
			}
		}
		int dp[25];
		memset(dp,0,sizeof(dp));
		for(int i=1;i<=n;i++){
			for(int j=m;j>=p[i].p2;j--){
				dp[j]=max(dp[j],dp[j-p[i].p2]+p[i].p1);
			}
		}
		if(dp[m]==sum)	cnt++;
		return;
	}
	price[x]=1;
	dfs(x+1);
	price[x]=2;
	dfs(x+1);
}
void brute_force(){
	cnt=0;
	dfs(1);
	cout<<cnt<<"\n";
}
void solve_special(){
	int ans=1;
	for(int i=1;i<=n;i++){
		ans*=2;
		ans%=mod;
	}
	cout<<ans<<"\n";
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		input();
		if(c<=5)	brute_force();
		else if(c==18)	solve_special();
	}
	return 0;
}
/*
0 1
3 2
1 3 5
*/
