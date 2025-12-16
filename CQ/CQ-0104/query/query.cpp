#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
using namespace std;
const ll inf=1e18;
int n,a[3005],Q;
ll f[3005][3005],g[3005][3005];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;i++)scanf("%d",&a[i]);
	for(int i=1;i<=n;i++){
		ll v=0;
		for(int j=i;j<=n;j++){
			v+=a[j];
			f[i][j]=v;
		}
	}
	for(int i=0;i<=n+1;i++){
		for(int j=0;j<=n+1;j++){
			g[i][j]=-inf;
		}
	}
	scanf("%d",&Q);
	while(Q--){
		int l,r;
		scanf("%d%d",&l,&r);
		for(int i=1;i<=n;i++){
			for(int j=n;j>=i;j--){
				if(j-i+1<=r&&j-i+1>=l)g[i][j]=f[i][j];
				else g[i][j]=-inf;
				g[i][j]=max(g[i][j],max(g[i-1][j],g[i][j+1]));
			}
		}
		ull ans=0;
		for(int i=1;i<=n;i++)ans^=i*g[i][i];
		printf("%llu\n",ans);
	}
}
