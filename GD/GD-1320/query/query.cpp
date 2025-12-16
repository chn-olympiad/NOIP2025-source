#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
ll a[50010],sum[50010],f[50010][16];
int lg[50010];
ll gt(int l,int r){
	return max(f[l][lg[r-l+1]],f[r-(1<<lg[r-l+1])+1][lg[r-l+1]]);
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n,_;
	scanf("%d",&n);
	for(int i=1;i<=n;i++){
		scanf("%lld",&a[i]);
		sum[i]=sum[i-1]+a[i];
		f[i][0]=sum[i];
	}
	for(int i=2;i<=n;i++)lg[i]=lg[i>>1]+1;
	for(int j=1;j<=lg[n];j++){
		for(int i=1;i+(1<<j)-1<=n;i++){
			f[i][j]=max(f[i][j-1],f[i+(1<<j-1)][j-1]);
		}
	}
	scanf("%d",&_);
	while(_--){
		int L,R;
		scanf("%d%d",&L,&R);
		ull ans=0;
		for(int i=1;i<=n;i++){
			ll ret=-9e18;
			for(int j=max(i-R+1,1);j<=i;j++){
				int l=min(max(j+L-1,i),n),r=min(j+R-1,n);
				ret=max(ret,gt(l,r)-sum[j-1]);
			}
			ull ret2=(ull)ret;
			ret2*=(ull)i;
			ans^=ret2;
		}
		printf("%llu\n",ans);
	}
	return 0;
}
