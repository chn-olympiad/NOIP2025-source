#include <bits/stdc++.h>
using namespace std;
#define M 10005
#define mod 998244353
#define ll long long
int C,T;
int n,m,k;
ll wi[M],vi[M];
ll dp[2*M];
struct S{
	int x,id;
};
S a[M];
bool cmp(S x,S y){
	int xx=x.x/(((k>>(x.id-1)&1)+1)),yy=y.x/(((k>>(y.id-1)&1)+1));
	if(xx!=yy)return xx>yy;
	if(x.x!=y.x)return x.x>y.x;
	return x.id<y.id;
}
int main(void){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>C>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i].x;
			a[i].id=i;
		}
		int ans=0;
		for(k=0;k<(1<<n);k++){
			memset(dp,0,sizeof(ll)*(m+5));
			ll cnt=0;
			sort(a+1,a+1+n,cmp);
			ll now=m;
			for(int i=1;i<=n;i++){
				int w=((k>>(a[i].id-1))&1)+1;
				wi[i]=w,vi[i]=a[i].x;
				if(now>=w)now-=w,cnt+=a[i].x;
			}
			for(int i=1;i<=n;i++){
				for(int j=m;j>=wi[i];j--){
					dp[j]=max(dp[j],dp[j-wi[i]]+vi[i]);
				}
			}
			if(dp[m]==cnt)ans=(ans+1)%mod;
		}
		cout<<ans<<"\n";
	}
	return 0;
}
