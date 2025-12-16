#include<bits/stdc++.h>
using namespace std;
#define rep(i,a,b) for(int (i)=(a);(i)<=(b);(i)++)
#define down(i,a,b) for(int (i)=(a);(i)>=(b);(i)--)
typedef long long ll;
typedef unsigned long long ull;
typedef long double ld;
typedef pair<ll,ll> pll;
const ll INF=1e15;
const ull BASE=240441620163;
void file(){
     freopen("candy.in","r",stdin);
     freopen("candy.out","w",stdout);
}
const ll N=200009;
ll n,nValue;
struct Package{
	ll x,y;
}candy[N];
ll cost(ll id,ll num){
	ll x=candy[id].x,y=candy[id].y;
	if(num%2==0)return (x+y)*num/2;
	else return (x+y)*(num-1)/2+x;
}
void input(){
	cin>>n>>nValue;
	rep(i,1,n)cin>>candy[i].x>>candy[i].y;
}
void solve1(){
	ll money_left=nValue%(candy[1].x+candy[1].y);
	ll ans=(nValue/(candy[1].x+candy[1].y))*2;
	if(money_left>=candy[1].x)ans++;
	cout<<ans<<endl;
}
bool OK_equal(){
	rep(i,1,n)if(candy[i].x!=candy[i].y)return 0;
	return 1;
}
void solve_equal(){
	ll mn=INF;
	rep(i,1,n)mn=min(mn,candy[i].x);
	cout<<nValue/mn<<endl;
}
ll dp[1009][1009];
void solveDP(){
	rep(i,1,n){
		dp[i][0]=0;
		rep(j,1,nValue){
			rep(k,0,nValue){
				if(j-cost(i,k)<0)break;
				dp[i][j]=max(dp[i][j],dp[i-1][j-cost(i,k)]+k);
			}
		}
	}
	cout<<dp[n][nValue]<<endl;
}
bool cmp(const Package&a,const Package&b){
	return a.x<b.x||(a.x==b.x&&a.y<b.y);
}
ll s[N];
void solve(){
	ll mnSum=INF;
	rep(i,1,n)mnSum=min(mnSum,candy[i].x+candy[i].y);
	sort(candy+1,candy+1+n,cmp);
//	rep(i,1,n)cout<<candy[i].x<<" "<<candy[i].y<<endl;
//	cout<<mnSum<<endl;
//	cout<<mnFirst<<endl;
	rep(i,1,n)s[i]=s[i-1]+candy[i].x;
	ll ans=-INF;
	rep(i,0,n){
		ll money_left=nValue-s[i];
		if(money_left<0)break;
		ll res=i+(money_left/mnSum)*2;
		ans=max(ans,res);
//		cout<<res<<endl;
	}
	cout<<ans<<endl;
}
int main(){
	file();
	input();
	if(n==1)
		solve1();
	else if(OK_equal())
		solve_equal();
	else if(n<=100&&nValue<=100)
		solveDP();
	else
		solve();
	return 0;
}

