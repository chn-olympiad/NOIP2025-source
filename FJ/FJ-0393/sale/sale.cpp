#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e3+100,M=998244353;
int n,m,maxn;
struct candy{
	int a,w;
}cdy[N];
int a[N];
bool cmp(candy x,candy y){
	if(x.a*y.w==x.w*y.a)return x.a>y.a;
	return x.a*y.w>x.w*y.a;
}
int ans,dp[N<<1];
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,T;cin>>c>>T;
	while(T--){
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int s=0;s<(1<<n);s++){
			for(int i=0;i<=m;i++)dp[i]=0;
			for(int i=0;i<n;i++){
				if((s>>i)&1)cdy[i+1].w=1;
				else cdy[i+1].w=2;
				cdy[i+1].a=a[i+1];
			}
			sort(1+cdy,1+cdy+n,cmp);
			int m1=m,sum=0;
			for(int i=1;i<=n,m1>0;i++)
				if(m1>=cdy[i].w){
					m1-=cdy[i].w;
					sum+=cdy[i].a;
				}
			for(int i=1;i<=n;i++)
				for(int j=m;j>=0;j--)
					if(j-cdy[i].w>=0)dp[j]=max(dp[j],dp[j-cdy[i].w]+cdy[i].a);
			
			int maxn=0;for(int i=0;i<=m;i++)maxn=max(maxn,dp[i]);
			if(sum==maxn)ans=(ans+1)%M;
		}
		cout<<ans<<'\n';
	}
	return 0;
}
