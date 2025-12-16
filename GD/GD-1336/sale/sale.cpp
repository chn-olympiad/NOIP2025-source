#include<bits/stdc++.h>
#define int long long
using namespace std; 
namespace BF{
	int n,m;struct node{int a,w;}a[25],b[25];int dp[25];
	int greedy(){for(int i=1;i<=n;i++)b[i]=a[i];sort(b+1,b+n+1,[&](node x,node y){return (x.a*y.w>y.a*x.w)||(x.a*y.w==y.a*x.w&&x.a>y.a);});int ans=0,t=m;for(int i=1;i<=n;i++) if(t>=b[i].w) ans+=b[i].a,t-=b[i].w;return ans;}
	int DP(){memset(dp,0,sizeof dp);for(int i=1;i<=n;i++)for(int j=m;j>=a[i].w;j--)dp[j]=max(dp[j],dp[j-a[i].w]+a[i].a);return dp[m];}
	void main(){cin>>n>>m;for(int i=1;i<=n;i++) cin>>a[i].a;int ans=0;for(int i=0;i<(1<<n);i++){for(int j=0;j<n;j++) a[j+1].w=((i>>j)&1)+1;if(greedy()==DP()) ans++;}cout<<ans<<"\n";}
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t,x,n,m;cin>>c>>t;while(t--){
		if(0) BF::main();
		else{
			int ans=1;
			cin>>n>>m;
			for(int i=1;i<=n;i++) cin>>x,(ans*=2)%=998244353;
			cout<<ans-1<<"\n";
		}
	}
}
