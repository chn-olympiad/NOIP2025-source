//!noip@Nov29,2025:dream 
#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
const int maxN=1e5+10,INF=LONG_LONG_MAX,mod=998244353;
int ans,n,m,mn=INF,t,vis[maxN],sb,_,dp[maxN];
struct node{int x,y,id;}a[maxN];
bool cmp(node a,node b){return a.x*b.y>b.x*a.y;}
bool rt(node a,node b){return a.id<b.id;}
bool cp(node a,node b){return a.x>b.x;}
void dfs(int x){
	if(x>n){
		int w=m,ar=0,at=0;
		//for(int i=1;i<=n;i++) cout<<a[i].y<<' ';
		sort(a+1,a+n+1,cmp);
		for(int i=1;i<=n;i++){
			if(w-a[i].y<0) continue;
			w-=a[i].y;
			ar+=a[i].x;
		}
		//cout<<endl;
		for(int i=1;i<=n*2+1;i++) dp[i]=-1;
		for(int i=1;i<=n;i++)
			for(int j=n*2;j>=0;j--)
				if(j-a[i].y>=0&&dp[j-a[i].y]!=-1)dp[j]=max(dp[j-a[i].y]+a[i].x,dp[j]);
		for(int j=1;j<=m;j++) at=max(at,dp[j]);
		//cout<<ar<<endl;
		sort(a+1,a+n+1,rt);
		ans+=(at==ar);
		return;
	} 
	a[x].y=1;
	dfs(x+1);
	a[x].y=2;
	dfs(x+1);
	return;
}
int pw(){
	int ans=1;
	while(n) n--,(ans*=2)%=mod;
	return ans;
}
void __(){
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i].x,a[i].id=i;
	ans=0;
	if(n<=10){
		dfs(1);
		cout<<ans<<endl;
		return;
	}
	if(m==2){
		sort(a+1,a+n+1,cp);
		if(a[1].x>a[2].x*2){
			cout<<pw()<<endl;
			return;
		}
		if(a[2].x+a[3].x>a[1].x) cout<<pw()<<endl;
		else cout<<0<<endl;
	}
	else cout<<pw()<<endl;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>sb>>_;
	while(_--) __();
	return 0;
}
//70行得不到20分，资本你赢了 
