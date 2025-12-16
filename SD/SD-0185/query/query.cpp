#include<cstdio>
#include<algorithm>
#define int long long
using namespace std;
typedef unsigned long long ull;
const int N=5e4+5,inf=1e18;
inline int read(){
	int x=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x=(x<<3)+(x<<1)+c-48;
		c=getchar();
	}
	return x*f;
}
int n,q,a[N],s[N];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for(int i=1;i<=n;i++)a[i]=read();
	for(int i=1;i<=n;i++)s[i]=s[i-1]+a[i];
	q=read();
	while(q--){
		int l=read(),r=read();
		ull ans=0;
		for(int i=1;i<=n;i++){
			int res=-inf;
			for(int j=1;j<=i;j++){
				if(j+r-1<i||j+l-1>n)continue;
				for(int len=l;len<=r;len++){
					if(j+len-1<i||j+len-1>n)continue;
					res=max(res,s[j+len-1]-s[j-1]);
				}
			}
			ans^=1ull*i*res;
		}
		printf("%llu\n",ans);
	}
	return 0;
}
