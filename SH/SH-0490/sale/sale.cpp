#include<iostream>
#include<algorithm>
using namespace std;
const int N=5002,MOD=998244353;
int c,t,n,m,a[N],w[N],m1;
long long dp[N][N<<1],b,e,ans;
struct candy{
	int a,w;
}d[N];
bool cmp(candy a,candy b){
	return(a.a<<1)/a.w!=(b.a<<1)/b.w?(a.a<<1)/a.w>(b.a<<1)/b.w:a.a>b.a;
}
int pow(int a,int n){
	if(!n)return 1;
	int ret=pow(a,n>>1);
	ret=(long long)ret*ret%MOD;
	if(n&1)ret=(long long)ret*a%MOD;
	return ret; 
}
int main(){
	ios::sync_with_stdio(false),cin.tie(nullptr);
	freopen("sale.in","r",stdin),freopen("sale.out","w",stdout);
	cin>>c>>t;
	for(int ti=0;ti<t;ti++){
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		if(c<=5){
			ans=0;
			for(int s=0;s<1<<n;s++){
				for(int i=1;i<=n;i++)w[i]=s>>i-1&1?2:1;
				for(int i=1;i<=n;i++)
					for(int j=0;j<=m;j++){
						dp[i][j]=max(dp[i-1][j],j>=w[i]?dp[i-1][j-w[i]]+a[i]:0);
					}
				b=0;
				for(int j=0;j<=m;j++)b=max(b,dp[n][j]);
				for(int i=1;i<=n;i++)
					d[i].a=a[i],d[i].w=w[i]; 
				sort(d+1,d+n+1,cmp);
				m1=m,e=0;
				for(int i=1;i<=n;i++)
					if(m1>=d[i].w)
						m1-=d[i].w,e+=d[i].a;
				ans=(ans+(b==e))%MOD;
			}
			cout<<ans<<"\n";
		}else if(c>=7&&c<=9||c==14||c==15){
			ans=pow(2,n);
			sort(a+1,a+n+1);
			for(int i=1;i<n;i++){
				if(a[i]<<1<=a[n])continue;
				int j=i;
				while(a[j]>=a[n]-a[i])j--;
				ans=(ans+MOD-pow(2,j))%MOD;
			}
			cout<<ans<<"\n";
		}else if(c==16||c==18)cout<<pow(2,n)<<"\n";
		else if(c==17){
			ans=pow(2,n);
			sort(a+1,a+n+1);
			if(a[1]<a[2]&&a[1]<<1>a[2])ans=(ans+MOD-1)%MOD;
			cout<<ans<<"\n";
		}
	}
	return 0;
}
