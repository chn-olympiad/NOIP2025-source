#include<bits/stdc++.h>
#define int long long
#define ull unsigned long long
#define pii pair<int,int>
#define debug(a,n) for(int i=1;i<=n;i++) cout<<#a<<"["<<i<<"]="<<a[i]<<" ";\
				   cout<<"\n";
#define debug2(a,n,m) for(int i=1;i<=n;i++){\
					  	for(int j=1;j<=m;j++) cout<<#a<<"["<<i<<"]["<<j<<"]="<<a[i][j]<<" ";\
					  	cout<<"\n";\
					  }
using namespace std;
int c,T;
int n,m;
const int N=22;
int a[N];
int w[N];
int ans;
struct thing{
	int a,w;
}t[N];
bool cmp(thing A,thing B){
	if(A.a*B.w>B.a*A.w) return true;
	if(A.a*B.w==B.a*A.w&&A.a>B.a) return true;
	else return false; 
}
int dp[N][N];
void dfs(int step){
	if(step>n){
		for(int i=1;i<=n;i++) t[i]={a[i],w[i]};
		sort(t+1,t+n+1,cmp);
		int p=m,c1=0;
		for(int i=1;i<=n;i++){
			if(t[i].w<=p){
				p-=t[i].w;
				c1+=t[i].a;
			}
		}
		for(int i=1;i<=n;i++){
			for(int j=m;j>=0;j--){
				dp[i][j]=dp[i-1][j];
				if(j>=t[i].w) dp[i][j]=max(dp[i][j],dp[i-1][j-t[i].w]+t[i].a);
			}
		}
		int c2=0;
		for(int i=0;i<=m;i++) c2=max(c2,dp[n][i]);
		ans+=c1==c2; 
	}
	else{
		w[step]=1;
		dfs(step+1);
		w[step]=2;
		dfs(step+1);
	}
}
void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i];
	ans=0;
	dfs(1);
	cout<<ans<<"\n";
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	while(T--) solve(); 
	return 0;
}


