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
     freopen("sale.in","r",stdin);
     freopen("sale.out","w",stdout);
}
const ll MOD=998244353; 
const ll N=5009;
ll c,T,n,nValue;
ll mx=-INF,ans=0;
struct Candies{
	ll id,a;
	bool operator<(const Candies&q)const{
		return a<q.a||(a==q.a&&id<q.id);
	} 
}candy[N];
void init(){
	mx=-INF; ans=0;
}
//多测不清空，爆零两行泪 
void input(){
	cin>>n>>nValue;
	rep(i,1,n)cin>>candy[i].a;
}
ll price[N],id[N];
bool cmp(const ll&a,const ll&b){
	ll wa=ld(((ld)candy[a].a)*1.)/price[a];
	ll wb=(ld((ld)candy[b].a)*1.)/price[b];
	return 
	wa>wb||
	(wa==wb&&candy[a].a>candy[b].a)||
	(wa==wb&&candy[a].a==candy[b].a&&a<b);
}
ll ok[N],dp[2009][2009];
ll get_mx_dp(){
	rep(i,1,n){
		dp[i][0]=0;
		rep(j,1,nValue){
			if(j>=price[i])dp[i][j]=max(dp[i-1][j],dp[i-1][j-price[i]]+candy[i].a);
			else dp[i][j]=dp[i-1][j];
//			cout<<i<<" "<<j<<": "<<dp[i][j]<<" "<<price[i]<<endl;
		}
//		cout<<endl;
	}
	return dp[n][nValue];
}
void dfs_ans(ll now){
	if(now==n+1){
		ll get_price=0;
//		rep(i,1,n)cout<<price[i]<<" ";
//		cout<<endl;
		mx=get_mx_dp();
//		cout<<mx<<" "; 
		rep(i,1,n)id[i]=i;
		sort(id+1,id+1+n,cmp);
		ll money_left=nValue;
		rep(i,1,n){
			if(money_left-price[id[i]]>=0){
				money_left-=price[id[i]];
				get_price+=candy[id[i]].a;
			}
		}
//		cout<<get_price<<endl;
		if(get_price==mx)ans++;
//		cout<<get_price<<endl;
		return;
	}
	price[now]=1;
	dfs_ans(now+1);
	price[now]=2;
	dfs_ans(now+1);
}
void solveBF(){
	dfs_ans(1);
	cout<<ans<<endl;
}
bool OK_equal(){
	rep(i,1,n-1)if(candy[i].a!=candy[i+1].a)return 0;
	return 1;
}
void solve_equal(){
	ll ans=1;
	rep(i,1,n)(ans*=2)%=MOD;
	cout<<ans<<endl;
}
ll x[N],p2[N],nMx=0,mxid[N]; 
void solvem2(){
	ll ans=0,mx=-INF;
	p2[0]=1;
	rep(i,1,n)p2[i]=(p2[i-1]*2)%MOD;
	rep(i,1,n)x[i]=candy[i].a;
	sort(x+1,x+1+n);
	mx=x[n];
	sort(candy+1,candy+1+n);
	rep(i,1,n){
		if(candy[i].a==mx)mxid[++nMx]=candy[i].id;
	}
	rep(i,1,n-1)
		rep(j,i+1,n-1){
			if(x[i]+x[j]<mx&&mx<2*x[j]){
				(ans+=p2[i-1])%=MOD;
			}
		}	
	rep(i,1,n-1){
		if(x[i]<mx&&mx<2*x[i])(ans+=1)%=MOD;
	}
	cout<<((p2[n]-ans)%MOD+MOD)%MOD<<endl;
}
void solve_2n(){
	p2[0]=1;
	rep(i,1,n)p2[i]=(p2[i-1]*2)%MOD;
	rep(i,1,n)price[i]=2;
	ll get_price=0;
	mx=get_mx_dp();
	rep(i,1,n)id[i]=i;
	sort(id+1,id+1+n,cmp);
	ll money_left=nValue;
	rep(i,1,n){
		if(money_left-price[id[i]]>=0){
			money_left-=price[id[i]];
			get_price+=candy[id[i]].a;
		}
	}
	if(get_price==mx){
		cout<<p2[n]<<endl;
	}else{
		cout<<((p2[n]-1)%MOD+MOD)%MOD<<endl;
	}
}
int main(){
	file();
	cin>>c>>T;
	rep(i,1,T){
		init();
		input();
		if(n<=10)
			solveBF();
		else if(OK_equal())
			solve_equal();
		else if(nValue==2)
			solvem2();
		else if(nValue==2*n-1)
			solve_2n(); 
	}
	return 0;
}

