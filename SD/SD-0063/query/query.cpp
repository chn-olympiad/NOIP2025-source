#include<bits/stdc++.h>
#define mod 998244353
using namespace std;
long long a[50005];
long long sum[50005];
long long res[50005];
long long mx[50005],mxx[50005];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n;scanf("%d",&n);
	for(int i=1; i<=n; i++){
		scanf("%lld",&a[i]);
		sum[i]=sum[i-1]+a[i];
	}
	int q;scanf("%d",&q);
//	if(n<=3000){
		while(q--){
			int l,r;scanf("%d%d",&l,&r);
//			cout<<l<<" "<<r<<endl;
			for(int i=1; i<=n+1; i++)mxx[i]=res[i]=-100000000000;
			for(int i=1; i+l-1<=n; i++){
				for(int j=i+r; j>=i+l-1; j--)mx[j]=-100000000000;
				for(int j=i+r-1; j>=i+l-1; j--){
					mx[j]=max(mx[j+1],sum[j]-sum[i-1]);
				}
				for(int j=i; j<=i+l-1; j++){
					res[j]=max(res[j],mx[i+l-1]);
				}
				for(int j=i+l-1; j<=i+r-1&&j<=n; j++){
					res[j]=max(res[j],mx[j]);
				}
			}
			unsigned long long ans=0;
			for(int i=1; i<=n; i++){
				ans=ans^((unsigned long long)(i*1ll*res[i]));
				mxx[i]=res[i]=-100000000000;
			}
			cout<<ans<<endl;
		}
//	}
	return 0;
} 
