#include <bits/stdc++.h>
using namespace std;
int n,q,l,r,a[1005],mx[1005],ans;
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for (int i=1;i<=n;i++) scanf("%d",&a[i]);
	scanf("%d",&q);
	while (q--){
		scanf("%d%d",&l,&r);
		for (int i=l;i<r;i++)
		for (int j=i+1;j<=r;j++){
			int cnt=0;
			for (int k=i;k<=j;k++) cnt+=a[k];
			for (int k=i;k<=j;k++) if (cnt>mx[k]) mx[k]=cnt;
		}
		ans=mx[1];
		for (int i=2;i<=n;i++)
			ans=(ans)xor(i*mx[i]);
		printf("%d\n",ans);
	}
	return 0;
}
