#include<iostream>
#include<algorithm>
#include<cstdio> 
#include<vector>
using namespace std;
const int maxn=5e4+114;
int n,q;
long long a[maxn];
vector<long long> sum[maxn];
long long k[maxn];
long long ans;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
	for(int i=1;i<=n;i++){
		sum[i].push_back(a[i]);
		for(int j=i+1;j<=n;j++){
			sum[i].push_back(sum[i][j-i-1]+a[j]);
//			printf("%d")
		}
	}
	scanf("%d",&q);
	while(q--){
		int L,R;
		scanf("%d%d",&L,&R);
		for(int i=1;i<=n;i++) k[i]=-1e16; 
		for(int i=1;i<=n;i++){
			for(int j=L;j<=R;j++){
				for(int oo=max(i-j+1,1);oo<=i&&(oo+j-1<=n);oo++){
//					printf("oo=%d j=%d\n",oo,j);
					k[i]=max(k[i],sum[oo][j-1]);
				}
			}
		}
		ans=0;
		for(long long i=1;i<=n;i++){
			long long ki=(i*k[i]);
			if(ki<0) ans^=((1ull*ki%1ull<<64));
			else ans^=ki;
		}
		printf("%lld\n",ans);
	}
	return 0;
}
/*
4
2 4 -5 1
3 
1 2
3 4
1 4



*/
