#include <bits/stdc++.h>
using namespace std;
using ull=unsigned long long;
const int N=50010;
int n,q,a[N];
long long s[N],ans[N];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;i++)
		scanf("%d",&a[i]),s[i]=s[i-1]+a[i];
	scanf("%d",&q);
	for(int l,r;q;q--){
		scanf("%d%d",&l,&r);
		for(int i=1;i<=n;i++)
			ans[i]=LLONG_MIN;
		for(int i=1;i<=n;i++)
			for(int j=i+l-1;j<=i+r-1;j++) 
				for(int k=min(i,n+1);k<=min(j,n+1);k++)
					ans[k]=max(ans[k],s[j]-s[i-1]);
		ull A=0;
		for(int i=1;i<=n;i++)
			A^=(1ull*i*ans[i]);
		printf("%llu\n",A);
	}	
}
