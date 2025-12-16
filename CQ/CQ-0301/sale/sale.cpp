//何浚烨
//SN-J00046
//四年级
//汉中市中山街小学
#include<bits/stdc++.h>
#define int long long
#define endl "\n"
#define IOS() ios::sync_with_stdio(0),cin.tie(0),cout.tie(0)
#define fre(X) freopen(X".in","r",stdin),freopen(X".out","w",stdout)
#define Xueli return
#define Chang 0
using namespace std;
namespace NOIP2025{
	const int mod=998244353;
	int C[5005][5005];
	void init(){
		C[0][0]=1;
		for(int i=1;i<=5000;i++)for(int j=1;j<=5000;j++)C[i][j]=(C[i-1][j]+C[i-1][j-1])%mod;
	}
	void clear(){

	}
	int n,m;
	int a[200005];
	
	int power(int a,int b){
		int ans=1;
		while(b){
			if(b&1)ans=(ans*a)%mod;
			a=(a*a)%mod;
			b>>=1;
		}
		return ans;
	}
	struct WZOI{
		double x;
		int s;
		int m;
	}l[200005];
	int dp[5005];
	bool cmp(WZOI x,WZOI y){
		if(x.x==y.x)return x.s>y.s;
		return x.x>y.x;
	}
	bool SectionA(){
		for(int i=2;i<=n;i++)if(a[i]!=a[1])return 0;
		return 1;
	}
	void lusolve(){
		clear();
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		if(SectionA())return cout<<power(2,n)<<endl,void();
		sort(a+1,a+n+1,greater<int>());
		int ans=0;
		for(int i=0;i<(1<<n);i++){
			for(int i=1;i<=m;i++)dp[i]=0;
			int ll=m;
			for(int j=1;j<=n;j++){
				int o=(i>>(j-1))&1;
				o++;
				l[j].s=a[j];
				l[j].x=a[j]*1.0/o;
				l[j].m=o;
			}
			sort(l+1,l+n+1,cmp);
			int p=0;
			for(int j=1;j<=n;j++){
				if(ll>=l[j].m){
					ll-=l[j].m;
					p+=l[j].s;
				}
			}
			for(int ii=1;ii<=n;ii++){
				for(int j=m;j>=l[ii].m;j--)dp[j]=max(dp[j],dp[j-l[ii].m]+l[ii].s);
			}
			if(p==dp[m])ans++;
			ans%=mod;
		}
		cout<<ans<<endl;
	}
}
signed main(){
	IOS();
	fre("sale");
	int Q=1;
	NOIP2025::init();
	int c;
	cin>>c>>Q;
	while(Q--)NOIP2025::lusolve();
//while(1);
	Xueli Chang;
}
/*

*/

