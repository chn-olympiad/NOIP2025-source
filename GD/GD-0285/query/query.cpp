#include<bits/stdc++.h>
#define int long long
using namespace std;
typedef long long LL;
typedef unsigned long long uLL;
const int N=3e3+5;

int n;
int a[N],sum[N];
int b[N][N];
int q;
int mx[N];

signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	
	scanf("%lld",&n);
	for(int i=1;i<=n;i++){
		scanf("%lld",&a[i]);
		sum[i]=sum[i-1]+a[i];
	}
	for(int i=1;i<=n;i++)
		for(int j=i;j<=n;j++)
			b[i][j]=sum[j]-sum[i-1];
		
	scanf("%lld",&q);
	int l,r;
	while(q--){
		scanf("%lld%lld",&l,&r);
		for(int i=1;i<=n;i++) mx[i]=-1e18;
		for(int i=1;i<=n;i++){
			int nmx=-1e18,nmxi=0;
			for(int k=l;k<=r;k++){
				int j=i+k-1;
				if(j>n) break;
				if(b[i][j]>nmx){
					for(int o=i;o<=j;o++)
						mx[o]=max(mx[o],b[i][j]);	
					nmx=b[i][j];
					nmxi=j;		
				}
				else{
					for(int o=nmxi;o<=j;o++)
						mx[o]=max(mx[o],b[i][j]);
				}
			}			
		}

		uLL zans=0,nw=1;
		for(int i=1;i<=n;i++)
			zans^=(nw*i*mx[i]);
		printf("%llu\n",zans);
	}
	return 0;
}

