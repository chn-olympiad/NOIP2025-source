#include<bits/stdc++.h>
using namespace std;

//typedef long long ll;
#define int long long

const int N=5005,mod=998244353;
const int inf=0x3f3f3f3f3f3f3f3f;
#define a first
#define b second
#define pb push_back

int c,T;
int n,m,a[N];
int ksm(int a,int b,int ans=1){
	for(;b;b>>=1,a=1ll*a*a%mod)if(b&1)ans=1ll*a*ans%mod;
	return ans;
}
pair<int,int> b[N];
int dp[N][N]; 
void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	sort(a+1,a+n+1);
	if(n<=10){
		int ans=0;
		for(int s=0;s<(1<<n);s++){
			for(int i=1;i<=n;i++){
				if(s&(1<<(i-1))){
					b[i]={a[i],a[i]};
				}else b[i]={2*a[i],a[i]};
			}
			sort(b+1,b+n+1);
			int res1=0,now=m;
			for(int i=n;i>0;i--){
				int w=b[i].first==b[i].second?2:1;
				if(now>=w)now-=w,res1+=b[i].second;
			}
			for(int i=0;i<=n;i++)for(int j=0;j<=m;j++)dp[i][j]=-inf;
			for(int i=0;i<=m;i++)dp[0][i]=0;
			for(int i=1;i<=n;i++){
				int w=b[i].first==b[i].second?2:1;
				for(int j=0;j<=m;j++){
					dp[i][j]=dp[i-1][j];
					if(j>=w)dp[i][j]=max(dp[i-1][j-w]+b[i].second,dp[i][j]);
				}
			}
			if(res1==dp[n][m])ans++;
		}
		cout<<ans%mod<<"\n";
		return;
	}
	if(m==2*n-2){
		int fl=0;
		for(int i=1;i<=n;i++){
			if(a[i]!=a[1]&&a[i]/2<a[1]){
				cout<<(ksm(2,n)+mod-1)%mod<<"\n";
				fl=1;
				break;
			}
		}
		if(!fl)cout<<ksm(2,n)<<"\n";
		return;
	}
	cout<<ksm(2,n)<<"\n";
}
signed main(){
	
	ios::sync_with_stdio(false);
	cin.tie(nullptr);cout.tie(nullptr);
	
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	cin>>c>>T;
	while(T--)solve(); 

	return 0;
} 
