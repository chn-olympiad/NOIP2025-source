#include <cstdio>
#include <cstring>
#include <algorithm>
#include <vector>
#include <cassert>
#define int long long
using namespace std;

const int md=998244353;
int qmod(int k){
	return k>=md?k-md:k;
}
void read(int &x){
	x=0;
	int f=1;
	char c=getchar();
	while(!('0'<=c && c<='9')){
		if(c=='-'){
			f=-1;
		}
		c=getchar();
	}
	while('0'<=c && c<='9'){
		x=(x<<3)+(x<<1)+(c^48);
		c=getchar();
	}
	x*=f;
}
int _,t,n,m,C[5010][5010],pw[5010],a[5010];
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	read(_);
	read(t);
	C[0][0]=pw[0]=1;
	for(int i=1;i<=5000;i++){
		C[i][0]=1;
		for(int j=1;j<=i;j++){
			C[i][j]=qmod(C[i-1][j-1]+C[i-1][j]);
		}
		pw[i]=qmod(pw[i-1]+pw[i-1]);
	}
	while(t--){
		read(n);
		read(m);
		for(int i=1;i<=n;i++){
			read(a[i]);
		}
		sort(a+1,a+n+1);
		a[n+1]=1e18;
		int res=0;
		for(int i=1;i<=n;i++){
			int ext=0;
			for(int j=i+1;j<=n;j++){
				if(a[i]==a[j]){
					continue;
				}
				if(a[i]*2<=a[j]){
					break;
				}
				//printf("[%lld %lld]",i,j);
				while(a[ext]<a[j]-a[i]){
					ext++;
				}
				int p=n-j,q=n-i-1;
				//printf("[%lld %lld]",p,q);
				if(q>=m-2-p && m-2-p>=0){
					res=(res+C[q][m-2-p]*pw[ext-1])%md;
					//printf(":%lld\n",C[q][m-2-p]*pw[ext-1]%md);
				}
			}
		}
		printf("%lld\n",qmod(pw[n]+md-res));
	}
	return 0;
}
/*
0 1
5 5
241951671 241951671 251607302 335678433 483903342
*/
