#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,tt;
int n,m;
int a[100005];
int b[100005];
int dp[1005][10005];
const int mod=998244353;
struct edge{
	int a,b,cnt;
}t[100005];
bool cmp(edge x,edge y){
	if(x.a*y.b!=x.b*y.a) return x.a*y.b>x.b*y.a;
	if(x.a!=y.a) return x.a<y.a;
	return x.cnt<y.cnt;
}
int h;
void dfs(int k){
	if(k==n+1){
		for(int i=1;i<=n;i++){
			t[i].a=a[i];
			t[i].b=b[i];
			t[i].cnt=i;
		}
		sort(t+1,t+n+1,cmp);
		int f=m,ans=0;
		for(int i=1;i<=n;i++){
			if(f>=t[i].b) f-=t[i].b,ans+=t[i].a;
		}
		f=m;
		for(int i=1;i<=n;i++){
			for(int j=0;j<=m;j++){
				dp[i][j]=0;
			}
		}
		dp[1][m]=0;
		if(m>=b[1]) dp[1][m-b[1]]=a[1];
		for(int i=2;i<=n;i++){
			for(int j=0;j<=m;j++){
				dp[i][j]=max(dp[i][j],dp[i-1][j]);
				if(j+b[i]<=m) dp[i][j]=max(dp[i][j],dp[i-1][j+b[i]]+a[i]);
			}
		}
		int kans=0;
		for(int i=0;i<=m;i++){
			kans=max(kans,dp[n][i]);
		}
		cout<<kans<<" "<<ans<<endl;
		if(kans==ans){
			h++;
			h%=mod;
		}
		return;
	}
	b[k]=1;
	dfs(k+1);
	b[k]=2;
	dfs(k+1);
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>tt;
	while(tt--){
		h=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		if(c==18){
			int hy=1;
			for(int i=1;i<=n;i++){
				hy*=2;
				hy%=mod;
			}
			cout<<hy<<endl;
			continue;
		}
		dfs(1);
		cout<<h<<endl;
	}
	return 0;
}
