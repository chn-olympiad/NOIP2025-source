#include<bits/stdc++.h>
#define int unsigned long long
const int M=5e4+50;
using namespace std;
int n,m,f;
int a[M];
int sum[M];
signed main(){
	freopen("query5.in","r",stdin);
	freopen("query5.out","w",stdout);
	scanf("%llu",&n);
	for(int i=1;i<=n;i++){
		scanf("%ull",&a[i]);
		sum[i]=sum[i-1]+a[i];	
	}
	scanf("%llu",&m);
	for(int i=1;i<=m;i++){
		int L,R;
		scanf("%llu%llu",&L,&R);
		for(int i=0;i<=n;i++) sum[i]=0;
		for(int l=L;l<=R;l++){
			int ans=0;
			for(int k=1;k<=n;k++){
				int maxx=-1e12;
				for(int j=max(1ull,k-l);j<=k+l;j++){
					maxx=max(maxx,sum[j+l]-sum[j-1]);
				}
				ans^=(unsigned long long)(i*maxx);
			}
			printf("%llu\n",ans);
		}
	
	}
	return 0;
} 
