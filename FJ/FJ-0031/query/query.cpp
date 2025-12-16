#include<bits/stdc++.h>
using namespace std;
const int N=50005;
int n,Q,LOG[N];
long long a[N],st[17][N];
long long jjx[N][530];
struct node{
	int l,r;
	long long v;
	inline friend bool operator < (node x,node y){
		return x.v>y.v;
	}
}b[N];
inline long long query(int l,int r){
	int k=LOG[r-l+1];
	return min(st[k][l],st[k][r-(1<<k)+1]);
}
inline int id(int x,int y){
	return y*(y-1)/2+x;
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;++i){
		scanf("%lld",&a[i]);
		a[i]+=a[i-1];
	}
	scanf("%d",&Q);
	if(n<=3000&&Q<=50){
		LOG[0]=-1;
		for(int i=1;i<=n;++i)LOG[i]=LOG[i>>1]+1;
		for(int i=0;i<n;++i)st[0][i]=a[i];
		for(int i=1;i<17;++i)for(int j=0;j+(1<<i)-1<n;++j)st[i][j]=min(st[i-1][j],st[i-1][j+(1<<(i-1))]);
		while(Q--){
			int l,r;
			scanf("%d%d",&l,&r);
			long long k=0;
			for(int i=1;i<=n;++i){
				long long ans=-1e18;
				for(int j=i;j<=min(n,i+r-1);++j){
					int L=max(j-r+1,1),R=min(i,j-l+1);
					if(L>R)continue;
					ans=max(ans,a[j]-query(L-1,R-1));
				}
				unsigned long long v=(unsigned long long)ans*(unsigned long long)i;
				k^=v;
			}
			printf("%llu\n",k);
		}
		return 0;
	}
	for(int i=1;i<=n;++i)for(int j=1;j<=32;++j)jjx[i][id(j,j)]=-1e18;
	for(int l=1;l<=32;++l){
		for(int i=1;i+l-1<=n;++i){
			long long v=a[i+l-1]-a[i-1];
			for(int j=i;j<=i+l-1;++j)jjx[j][id(l,l)]=max(jjx[j][id(l,l)],v);
		}
	}
	for(int j=1;j<=n;++j){
		for(int len=2;len<=32;++len){
			for(int i=1;i+len-1<=32;++i){
				jjx[j][id(i,i+len-1)]=max(jjx[j][id(i,i+len-2)],jjx[j][id(i+len-1,i+len-1)]);
			}
		}
	}
	while(Q--){
		int l,r;
		scanf("%d%d",&l,&r);
		long long k=0;
		for(int i=1;i<=n;++i){
			unsigned long long v=(unsigned long long)jjx[i][id(l,r)]*(unsigned long long)i;
			k^=v;
		}
		printf("%llu\n",k);
	}
}
