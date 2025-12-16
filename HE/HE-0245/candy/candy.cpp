#include <bits/stdc++.h>
#define ull unsigned long long
#define ll long long
using namespace std;
const int MN=100501;
int n,j;
ull m,ans,minn=5e9;
ull a[MN],b[MN],a1[MN];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%llu",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%llu%llu",&a[i],&b[i]);
		minn=min(minn,a[i]+b[i]);
	}sort(a+1,a+1+n);
	for(int i=1;i<=n;i++){
		a1[i]=a[i]+a1[i-1];
	}while(1){ull res=j*2;
		res+=upper_bound(a1+1,a1+n,m-minn*j)-a1-1;
		ans=max(ans,res);if((++j)*minn>m)break;
	}printf("%llu",ans);
	return 0;
}

