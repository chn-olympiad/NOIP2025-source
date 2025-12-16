#include<bits/stdc++.h>
using namespace std;
namespace ld{
	typedef long long ll;
	const int N=5005;
	const int INF=1e9;
	const int mod=998244353;
	int n,m,a[N];
	int p2[N];
	int g[N],f[N][N*2];
	
	struct B{
		int v,w;
		bool operator<(const B&b)const {
			return v*b.w>b.v*w;
		}
	}b[N];
	
	ll dp[105][105];
	int main(){
		freopen("sale.in","r",stdin);
		freopen("sale.out","w",stdout);			
		ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);		
		int CASE_BH,T;
		cin>>CASE_BH>>T;
		for(int ca=1;ca<=T;ca++){

			cin>>n>>m;
			for(int i=1;i<=n;i++)cin>>a[i];
			sort(a+1,a+1+n);
			reverse(a+1,a+1+n);
			
			if(n<=10){
				int cnt=0;
				for(int st=0;st<(1<<n);st++){
					for(int i=1;i<=n;i++)b[i]={a[i],(st>>(i-1)&1)+1};
					sort(b+1,b+1+n);
					ll ans=0;int c=m;
					for(int i=1;i<=n;i++){
						if(c>=b[i].w)c-=b[i].w,ans+=b[i].v;
					}
					for(int i=0;i<=n;i++)
						for(int j=0;j<=m;j++)dp[i][j]=-INF;
					dp[0][0]=0;			
					for(int i=1;i<=n;i++){
						for(int j=0;j<=m;j++){
							dp[i][j]=max(dp[i][j],dp[i-1][j]);
							if(j>=b[i].w)dp[i][j]=max(dp[i][j],dp[i-1][j-b[i].w]+b[i].v);
						}
					}
					ll res=0;
					for(int j=0;j<=m;j++)res=max(res,dp[n][j]);
					if(res==ans)++cnt;
				}
				cout<<cnt<<'\n';				
			}else {
				int res=0;			
				p2[0]=1;
				for(int i=1;i<=n;i++)p2[i]=p2[i-1]*2%mod;
				
				f[0][0]=1,g[0]=1,a[n+1]=0;
				for(int i=1;i<=n;i++){	
					g[i]=0;
					for(int j=1;j<=m;j++){
						f[i][j]=0;
						f[i][j]=(f[i][j]+f[i-1][j-1])%mod;
						if(j>=2)f[i][j]=(f[i][j]+f[i-1][j-2])%mod; 
						g[i]=(g[i]+f[i][j])%mod;
					}		
				}
				for(int i=1;i<=n;i++){
					for(int j=i+1;j<=n+1;j++){
						int cnt=0,cnt2=0;
						for(int k=i-1;k>=1;k--){
							if(a[k]<a[i]*2){
								if(a[k]>a[i]+a[j])++cnt;
								else ++cnt2;
							}
						}
						int now=0;
						for(int d=0;d<=cnt2;d++)
							for(int d2=1;d2<=cnt;d2++)
								for(int t=max(0,m-1-2*d2+1);t<=m-1-(j!=n+1);t++)now=(now+f[i-1-cnt-cnt2][t-(cnt2-d)-(cnt-d2)])%mod;
						res=(res+now)%mod;
					}				
				}
				cout<<(p2[n]-res+mod)%mod<<'\n';				
			}
		}
		
		
		return 0;
	}
}
int main(){
	ld::main();
	return 0;
}
//mb/512mb
//s/1s
//有时间就对拍 
