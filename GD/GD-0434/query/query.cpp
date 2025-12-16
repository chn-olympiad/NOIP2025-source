#include <bits/stdc++.h>
using namespace std;
#define ull unsigned long long
long long a[100005],f[100005][20],lg[100005],b[100005];
ull ans[100005];
long long g(int l,int r){
	int len=lg[r-l+1]-1;
	return min(f[r][len],f[l+(1<<len)-1][len]);
}
int main(){
	freopen("query1.in","r",stdin);
	//freopen("query.out","w",stdout);
	int n,q;
	scanf("%d",&n);
	for(int i=1;i<=n;i++) scanf("%lld",a+i);
	for(int i=2;i<=n;i++) a[i]+=a[i-1];
	for(int i=1;i<=n;i++){
		f[i][0]=a[i];
		for(int j=1;i-(1<<j)+1>=0;j++){
			f[i][j]=min(f[i][j-1],f[i-(1<<(j-1))][j-1]);
		}
	}
	for(int i=1;i<=n;i++) lg[i]=lg[i-1]+(i==(1<<lg[i-1]));
	scanf("%lld",&q);
	while(q--){
		int l,r;
		scanf("%d%d",&l,&r);
		ull sum=0;
		for(int i=1;i<=n;i++){
			ans[i]=-0x3f3f3f3f3f3f3f3f;
			for(int j=i+l-1;j<=min(i+r-1,n);j++){
				ans[i]=max((long long)ans[i],a[j]-g(max(j-r,0),min(j-l,i-1)));
			}
			sum^=ans[i]*(ull)i;
		//	cout<<i<<" "<<ans[i]<<" "<<endl;
		}
		printf("%llu\n",sum);
	}
	return 0;
} 
