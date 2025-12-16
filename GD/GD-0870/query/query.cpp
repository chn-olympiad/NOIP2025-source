#include <bits/stdc++.h>
#define int unsigned long long
#define N 50005
#define pb push_back
using namespace std;
int st[40][N][20],ans[N],res,q;
int n,l,r,a[N],c[N],lg[N];
int sub;
bool flag=1;
int const p=(1<<64);
void stb(){
	for(int len=1; len<=32; len++ ){
		int tn=n-len+1;
		for(int i = 1; i <= tn; i++ ){
			st[len][i][0]=c[i+len-1]-c[i-1];
		}
		for(int j = 1; j <= tn; j++ ){
			for(int i = 1; i+(1<<j)<=tn+1; i++ ){
				st[len][i][j]=max(st[len][i][j-1],st[len][i+(1<<j-1)][j-1]);
			}
		}
	}
}
int query(int len, int l, int r){
	if(l>n-len+1) return 0;
	r=min(r,n-len+1);
	int k=lg[r-l+1];
	return max(st[len][l][k],st[len][r-(1<<k)+1][k]);
}
signed main(){
//	freopen("query.in","r",stdin);
//	freopen("query.out","w",stdout);
//system("fc tree2.ans tree.out");
	scanf("%llu",&n);
	lg[0]=-1;
	for(int i = 1; i <= n; i++ ) lg[i]=lg[i/2]+1;
	for(int i = 1; i <= n; i++ ){
		scanf("%llu",&a[i]);
		c[i]=c[i-1]+a[i];
	}
	stb();
//	scanf("%llu",&q);
//	for(int i = 1; i <= q; i++ ){
//		res=0;
//		for(int j = 1; j <= n; j++ ) ans[j]=0;
//		scanf("%llu%llu",&l,&r);
//		for(int j = 1; j <= r-l+1; j++ ){
//			for(int k = 1; k <= n; k++ ){
//				ans[k]=max(ans[k],query(j,k-j+1,k));
//			}
//		}
//		for(int j = 1; j <= n; j++ ){
//			res=res^(i*ans[i]%p);
//		}
//		printf("%llu\n",res);
//	}
	return 0;
}


