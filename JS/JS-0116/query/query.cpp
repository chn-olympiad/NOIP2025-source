#include <iostream>
using namespace std;
#define llu unsigned long long
const int N=5e4+10,lgN=18,inf=2e9+7;
int n,q,a[N],sum[N];
struct STtable{
	int st[lgN][N],lg[N];
	void init(int num[],const int n){
		for(int i=2;i<=n;++i)lg[i]=lg[i>>1]+1;
		for(int i=1;i<=n;++i)st[0][i]=num[i];
		for(int i=0;i<lg[n];++i)
			for(int j=1;j+(1<<i)<=n;++j)
				st[i+1][j]=max(st[i][j],st[i][j+(1<<i)]);
	}
	int qmax(const int l,const int r){
		int tmp=lg[r-l+1];
		return max(st[tmp][l],st[tmp][r-(1<<tmp)+1]);
	}	
}st;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;++i)scanf("%d",&a[i]),sum[i]=sum[i-1]+a[i];
	st.init(sum,n);
	scanf("%d",&q);
	for(int L,R;q--;){
		scanf("%d%d",&L,&R);llu ans=0;
		for(int i=1;i<=n;++i){
			int tmp=-inf;
			for(int l=max(i-R+1,1);l<=i && l+L-1<=n;++l)tmp=max(tmp,st.qmax(max(l+L-1,i),min(l+R-1,n))-sum[l-1]);
			ans^=((llu)tmp*i);
		}
		printf("%llu\n",ans);
	}
	return 0;
}
