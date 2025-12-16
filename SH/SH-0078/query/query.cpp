#include<bits/stdc++.h>
#define int long long
#define ar2 array<int,2>
using namespace std;
const int N=50005,M=18,inf=1ll<<30,mod=998244353;
int bit(int x){return 1ll<<x;
}
int n,a[N],pre[N],suf[N];
int f[N][M],g[N][M];
void init(){
	for(int j=1;j<M;j++){
		
		for(int i=1;i+bit(j)-1<=n;i++){
//			if(j==1)printf("f %d %d\n",i,f[i][j]);
			f[i][j]=max(f[i][j-1],f[i+bit(j-1)][j-1]);
			g[i][j]=max(g[i][j-1],g[i+bit(j-1)][j-1]);
		}
	}
}
int cal1(int l,int r){
	int k=31-__builtin_clz(r-l+1);
//	printf("114514 %d %d %d\n",l,r,f[l][k]);
	return max(f[l][k],f[r-bit(k)+1][k]);
}
int cal2(int l,int r){
	int k=31-__builtin_clz(r-l+1);
	return max(g[l][k],g[r-bit(k)+1][k]);
}

signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		scanf("%lld",&a[i]);
		f[i][0]=f[i-1][0]+a[i];
	}
	for(int i=n;i>=1;i--)g[i][0]=g[i+1][0]+a[i];
	init();
	int q;cin>>q;
	while(q--){
		int l,r;scanf("%lld%lld",&l,&r);
		unsigned long long res=0;
		for(int i=1;i<=n;i++){
			int ans=-inf;
			for(int j=i;j>=1&&i-j+1<=r;j--){
				int x=j+l-1,y=j+r-1;
				x=min(x,n),y=min(y,n);
				x=max(x,i);
//				printf("cal %d %d %d (j : %d)\n",x,y,cal1(x,y)-f[j-1][0],j);
				ans=max(ans,cal1(x,y)-f[j-1][0]);
			}
//			printf("kkk %d %d\n",i,ans);
			res^=(unsigned long long)ans*i;
		}
		cout<<res<<'\n';
//		break;
//		printf("%ull\n",res);
	}
	return 0;
} 
//!noip@Nov29,2025:dream
/*
g[u][j]=max(f[u][i][j]) 
f[u][i][j]=max{f[v][k][0]+sum{g[v][p]} which sum{p} >= i-k+j}


g[u] = max 
*/ 
