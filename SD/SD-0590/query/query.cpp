#include <iostream>
#include <cstring>
#include <climits>
using namespace std;

const  long long N = 1e4,INF = 0x3f3f3f3f;
int n,q; 
long long val[N];
long long k[N][N]; //多长的区间 i=? 极好区间权值最大值 

//18446744073709551616
//18446744073709551615
//9223372036854775807
long long querySum(int l,int r){
	return val[r]-val[l-1];
}

int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	//cout << (unsigned long long)-1  << endl;
	memset(k,-0x3f,sizeof(k));
	scanf("%d",&n);
	for(int i=1;i<=n;i++){
		long long a;
		scanf("%lld",&a);
		val[i] = val[i-1]+a;
	}
	for(int i=1;i<=n;i++){ //len   //预处理 
		for (int j=1;j<=n;j++){ //start
			for(int l=j;l<=j+i-1;l++){ //who
				k[i][l] = max(k[i][l],querySum(j,j+i-1));
			}
		}
	}
	scanf("%d",&q);
	while(q--){
		int l,r;
		scanf("%d%d",&l,&r);
		unsigned long long ans = 0;
		for(int i=1;i<=n;i++){
			long long ansl = -INF;
			for(int j=l;j<=r;j++){
				//cout << i << '-'<<k[j][i] << endl;
				ansl = max(ansl,k[j][i]);
			}
			//cout << i <<' ' << ansl << endl; 
			unsigned long long zc = (unsigned long long)(ansl*i);
			ans = (ans^zc);
		}
		cout << ans << endl;
	}
	return 0;
}

