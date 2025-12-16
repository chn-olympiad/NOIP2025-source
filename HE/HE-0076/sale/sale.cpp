#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5010,mod=998244353;
int c,T,n,m,ans;
int a[N],dp[N];
struct re{
	double x,y; 
}b[N],e[N];
bool cmp(re x,re y){
	if(x.x/x.y!=y.x/y.y) return x.x/x.y>y.x/y.y;
	return x.x>y.x;
}
bool cmp2(re x,re y){
	if(x.x!=y.x) return x.x>y.x;
	return x.y<y.y;
}
void solve(){
	for(int i=1;i<=n;i++){
		e[i].x=b[i].x; e[i].y=b[i].y;
//		cout<<b[i].y<<" ";
	}
//	cout<<"\n";
	sort(e+1,e+n+1,cmp);
	int cnt=0,t=m;
	for(int i=1;i<=n;i++){
		if(t>=e[i].y){
			t-=e[i].y;
			cnt+=e[i].x;
		}
	}
	t=m;
	for(int i=1;i<=m;i++) dp[i]=0;
	for(int i=1;i<=n;i++){
		for(int j=t;j>=e[i].y;j--){
			dp[j]=max(dp[j],dp[j-(int)(e[i].y)]+(int)(e[i].x));
		}
	}
//	cout<<cnt<<" "<<dp[m]<<"\n";
	if(cnt>=dp[m]){
		ans++;
		ans%=mod;
	}
}
void dfs(int idx,int k){
	if(idx>=n+1){
		solve();
		return ;
	}
	b[idx].x=a[idx]; b[idx].y=k;
	dfs(idx+1,1);
	dfs(idx+1,2);
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>m;
		ans=0;
		bool f=1;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=2;i<=n;i++){
			if(a[i]!=a[i-1]) f=0;
		}
		if(f){
			int tot=1;
			for(int i=1;i<=n;i++) tot*=2,tot%=mod;
			cout<<tot<<"\n";
			continue;
		}
		dfs(0,0);
		cout<<ans/2<<"\n";
	}
	return 0;
}
