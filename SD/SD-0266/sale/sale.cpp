#include<bits/stdc++.h>
#define endl '\n'
#define pb push_back
#define mkp make_pair
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
//value
const int mod=998244353;
const int inf=2147483647;
const int N=5005;
struct candy{
	ll a,w,id;
	double lr;
}tmp[N];
ll a[N],dp[N][2*N];
ll n,m,cnt;


//function
bool cmp(candy a,candy b){
	if(a.lr==b.lr)return a.a>b.a; 
	return a.lr>b.lr;
}
bool cmp1(candy a,candy b){
	return a.id<b.id;
}
void dfs(int id){
	if(id==n+1){
		sort(tmp+1,tmp+1+n,cmp);
		ll res=m,ans1=0,ans2=0;
		for(int i=1;i<=n;i++){
			if(res>=tmp[i].w){
				ans1+=tmp[i].a;
				res-=tmp[i].w;
			}
		}
		sort(tmp+1,tmp+1+n,cmp1);
		for(int i=1;i<=n;i++){
			for(int j=0;j<=m;j++)dp[i][j]=0;
		}
		for(int i=1;i<=n;i++){
			for(int j=0;j<=m;j++){
				if(j>=tmp[i].w)dp[i][j]=max(dp[i-1][j],dp[i-1][j-tmp[i].w]+tmp[i].a);
				else dp[i][j]=dp[i-1][j];
				ans2=max(ans2,dp[i][j]);
			}
		}
		if(ans1==ans2)cnt++;
		cnt%=mod;
		
		return ;
	}
	tmp[id].w=1;
	tmp[id].lr=tmp[id].a/tmp[id].w*1.0;
	dfs(id+1);
	tmp[id].w=2;
	tmp[id].lr=tmp[id].a/tmp[id].w*1.0;
	dfs(id+1);
}
void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)tmp[i].a=a[i];
	for(int i=1;i<=n;i++)tmp[i].id=i;
	cnt=0;
	dfs(1);
	cout<<cnt<<endl;
}


int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	//9:44读完题了，怎么是神秘数数
	//不管了，直接爆搜了
	//预计得分 20
	
	int c,t;
	cin>>c>>t;
	while(t--)solve(); 
	
	
	
	return 0;
} 
