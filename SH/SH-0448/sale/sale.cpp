#include<bits/stdc++.h>
#define mod 998244353
#define err 0.01
using namespace std;
int ans=0,n,m;
long long a[5009];
long long w[5009];
long long fastp(long long a,long long b){
	long long ret=1;
	while(b){
		if(b%2==1)
			ret=ret*a%mod;
		a=a*a%mod;
		b/=2;
	}
	return ret;
}
struct candy{
	int a,i,w;
	double x;
}k[5009];
bool cmp(const candy&a,const candy&b){
	if(fabs(a.x-b.x)>err){
		if(a.x<b.x) return 0;
		else return 1;
	}
	if(a.a>b.a) return 1;
	if(a.a<b.a) return 0;
	if(a.i<b.i) return 1;
	return 0;
}
long long dp[509][1009]={};
void solve(){
	for(int i=0;i<=m;i++)
		dp[0][i]=0;
	for(int i=1;i<=n;i++){
		for(int j=m;j>=0;j--){
			if(j>=w[i])
				dp[i][j]=max(dp[i-1][j],dp[i-1][j-w[i]]+a[i]);
			else
				dp[i][j]=dp[i-1][j];
		}
	}
	for(int i=1;i<=n;i++){
		k[i].a=a[i];
		k[i].i=i;
		k[i].w=w[i];
		k[i].x=a[i]*1.0/w[i];
	}
	sort(k+1,k+n+1,cmp);
	long long sum=0,m2=m;
	for(int i=1;i<=n;i++){
		if(m2>=k[i].w)
			m2-=k[i].w,sum+=k[i].a;
	}
	if(sum==dp[n][m])
		ans=(ans+1)%mod;
}
void dfs(int i){
	if(i==n+1){
		solve();
		return;
	}
	w[i]=1;
	dfs(i+1);
	w[i]=2;
	dfs(i+1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		ans=0;
		cin>>n>>m;
		bool ok=0;
		for(long long i=1;i<=n;i++)
			cin>>a[i]; 
		sort(a+1,a+n+1);
		for(long long i=1;i<n;i++)
			if(a[i]!=a[i+1])
				ok=1;
		if(!ok||m==2*n-1){
			cout<<fastp(2,n);
			continue;
		}
		if(m==2){
			int cnt=0;
			for(long long i=n-1;i>0;i--){
				if(a[i]==a[n])
					continue;
				if(a[i]*2<=a[n])
					break;
				int l=1,r=i;
				while(l<r){
					int mid=(l+r)/2;
					if(a[mid]+a[i]>=a[n])
						r=mid;
					else
						l=mid+1;
				}
				cnt=(cnt+fastp(2,l-1))%mod;
			}
			int ans2=fastp(2,n);
			cout<<(ans2+mod-cnt)%mod<<"\n";
			continue;
		}
		dfs(1);
		cout<<ans<<"\n";
	}
	return 0;
}
//因为一个等号虚空索敌两小时
//造数据4的是个人物
//rp++ 
//luoguuid:951011
//想上抽象大赏QwQ 
