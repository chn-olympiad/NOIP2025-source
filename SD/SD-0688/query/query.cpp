#include<bits/stdc++.h>
using namespace std;
int n,q,a[50011];
long long ans[50011],s[50011];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;i++)
		scanf("%d",&a[i]);
	for(int i=1;i<=n;i++)s[i]=s[i-1]+a[i];
	scanf("%d",&q);
	while(q--){
		int l,r;
		scanf("%d%d",&l,&r);
		for(int i=1;i<=n;i++)ans[i]=-1ll<<60;
		for(int d=l;d<=r;d++)
			for(int i=1;i+d-1<=n;i++)
				for(int j=i;j<=i+d-1;j++)
					ans[j]=max(ans[j],s[i+d-1]-s[i-1]);
		unsigned long long sum=0;
		for(int i=1;i<=n;i++)sum=sum^((unsigned long long)i*ans[i]);
		printf("%llu\n",sum);
	}
	return 0;
}
