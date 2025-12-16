#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=2e5+5;
const int M=1e9+7;
int n,m,sum[N];
long long a[N];
unsigned long long ans;
int qpow(int a,int x){
	int u=1;
	while(x){
		if(x&1)u=(u*a)%M;
		a=(a*a)%M;
		x=x>>1;
	}
	return u;
}
void solve(){
	ans=0;
	scanf("%lld",&n);
	for(int i=1;i<=n;i++){
		scanf("%lld",&a[i]);
	}
	int q,l,r;
	scanf("%lld",&q);
//	cout<<q<<' ';
	while(q--){
		scanf("%lld",&l);
		scanf("%lld",&r);
		if(l==r){
			unsigned long long e=0;
			for(int i=1;i<=n;i++){
				e=(unsigned long long)a[i];
//				cout<<e<<"\n";
				ans=ans^(i*e);
			}
			printf("%ull\n",ans);
			continue;
		}
//		int ans=sum[l];
//		for(int i=1;i<=n;i++){
//			for(int j=i+l-1;j<=i+r-1&&j<=n;j++){
//				ans=max(ans,sum[j]-sum[i-1]);
//			}
//			for(int j=i+l-1;j<=i+r-1&&j<=n;j++){
//				ans=max(ans,sum[j]-sum[i-1]);
//			}
//		}
//		printf("%ull\n",ans);
	}
	
	return ;
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	long long t=1;
//	scanf("%lld",&t);
	while(t--)solve();
	return 0;
}
