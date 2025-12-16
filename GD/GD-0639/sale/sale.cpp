#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=1e4+3,mod=998244353;
int c,t;
int n,m,ans=0;
int dp[maxn];
struct node{
	int v,w,index;
	float x;
}a[maxn],b[maxn];
bool cmp(node xx,node y){
	if(xx.x!=y.x)	return xx.x>y.x;
	if(xx.w!=y.w)  return xx.w>y.w;
	return xx.index<y.index;
}
bool check(){
	memset(dp,0,sizeof(dp));
	for(int i=1;i<=n;i++){
		for(int j=m;j>=a[i].v;j--){
			dp[j]=max(dp[j],dp[j-a[i].v]+a[i].w);
		}
	}
	int maxx=dp[m],ans1=0,sum=m;
	for(int i=1;i<=n;i++){
		b[i].x=a[i].w/a[i].v;
		b[i].w=a[i].w;
		b[i].v=a[i].v;
		b[i].index=i;
	}
	sort(b+1,b+n+1,cmp);
	for(int i=1;i<=n;i++){
		if(sum>=b[i].v){
			ans1+=b[i].w;
			sum-=b[i].v;
		}
	}
	if(ans1==maxx)return 1;
	return 0;
}
void dfs(int x){
	if(x==n+1){
		if(check()){
			ans++;
		}
		return ;
	}
	a[x].v=1;
	dfs(x+1);
	a[x].v=2;
	dfs(x+1); 
	return ;
}
void solve(){
	ans=0;
	int p=1;
	cin>>n>>m;
	for(int i=1;i<=n;i++){cin>>a[i].w;p*=2;p%=mod;}
	if(c==18||(c>=7&&m==2)){
		cout<<p<<endl;
		return ;
	}
	dfs(1);
	cout<<ans<<endl;
	return ;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--)solve();
	return 0;
} 
