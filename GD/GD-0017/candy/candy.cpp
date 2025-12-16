#include <cstdio>
#include <cstring>
#include <algorithm>
#include <vector>
#include <cassert>
#define int long long
using namespace std;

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
int n,m,xs[100010],ys[100010];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	read(n);
	read(m);
	int mn=4e18;
	for(int i=1;i<=n;i++){
		read(xs[i]);
		read(ys[i]);
		mn=min(mn,xs[i]+ys[i]);
	}
	sort(xs+1,xs+n+1);
	int res=(m/mn)*2;
	for(int i=1;i<=n;i++){
		if(m<xs[i]){
			break;
		}
		res=max(res,((m-=xs[i])/mn)*2+i);
	}
	printf("%lld",res);
	return 0;
}
