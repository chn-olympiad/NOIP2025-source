#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+5,inf=1e14;
int n,q;
int a[N],sum[N];
struct RMQ{
	int dp[N][20];
	void init(int n,int a[]){
		for(int i=0;i<=n;i++)
			dp[i][0]=a[i];
		for(int j=1;(1<<j)<=n;j++)
			for(int i=0;i+(1<<j)-1<=n;i++)
				dp[i][j]=min(dp[i][j-1],dp[i+(1<<(j-1))][j-1]);
	}
	int Min(int l,int r){
		int lg=__lg(r-l+1);
		return min(dp[l][lg],dp[r-(1<<lg)+1][lg]);
	}
}t;
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)
		cin>>a[i],sum[i]=sum[i-1]+a[i];
	t.init(n,sum);
	cin>>q;
	while(q--){
		int l,r;
		unsigned int ans=0;
		cin>>l>>r;
		for(int i=1;i<=n;i++){
			int ret=-inf;
			for(int j=i;j<=n;j++){
				if(j-r>i-1)break;
				if(j-l<0)continue;
				ret=max(ret,sum[j]-t.Min(max(0ll,j-r),min(j-l,i-1)));
			}
			ans^=(unsigned int)(i*ret);
		}
		cout<<ans<<"\n";
	}
	return 0;
}
