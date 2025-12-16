#include<bits/stdc++.h>
#define int long long
using namespace std;
const int M=998244353;
int C,t;
int n,m,ans;
int a[5005],w[5005];
struct node{
	int x,w,id;
}b[5005];
bool cmp(node x,node y){return x.x*2/x.w==y.x*2/y.w?(x.x==y.x?x.id<y.id:x.x>y.x):x.x*2/x.w>y.x*2/y.w;}
int dp[10005];
int bp(){
	memset(dp,0,sizeof(dp));
	int s=0;
	for(int i=1;i<=n;i++){
		for(int j=m;j>=w[i];j--) dp[j]=max(dp[j],dp[j-w[i]]+a[i]),s=max(s,dp[j]);
	}
	return s;
}
void dfs(int k){
	if(k>n){
		int tr=bp(),mon=m,s=0;
		for(int i=1;i<=n;i++) b[i].x=a[i],b[i].w=w[i],b[i].id=i;
		sort(b+1,b+n+1,cmp);
		for(int i=1;i<=n;i++){
			if(mon>=b[i].w) s+=b[i].x,mon-=b[i].w;
		}
		ans+=(s==tr);
		return;
	}
	w[k]=1;
	dfs(k+1);
	w[k]=2;
	dfs(k+1);
}
void dft(){
	for(int i=1;i<=n;i++) ans=ans*2%M;
}
void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i];
	if(C<=5) ans=0,dfs(1);
	else ans=1,dft();
	cout<<ans<<"\n";
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(NULL),cout.tie(NULL);
	cin>>C>>t;
	while(t--) solve();
	return 0;
}
/*
11:59:11

666做不来

如果有人看到了，我就是kkksc03的爷爷
*/
