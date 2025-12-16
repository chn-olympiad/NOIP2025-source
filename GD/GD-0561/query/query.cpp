#include<bits/stdc++.h>
using namespace std;
#define int long long
inline int in() {
	static int a,f;
	static char c;
	c=getchar();
	a=0,f=1;
	for(; !isdigit(c); c=getchar())if(c=='-')f=-1;
	for(; isdigit(c); c=getchar())a=(a<<1)+(a<<3)+c-'0';
	return a*f;
}
const int N=100+17;
int n,q;
int a[N],le,tmp,ri,s[N];
unsigned int ans;
signed main() {
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=in();
	for(int i=1; i<=n; i++)a[i]=in(),s[i]=s[i-1]+a[i];
	q=in();
	for(int i=1; i<=q; i++) {
		ans=0;
		le=in();
		ri=in();
		for(int l=1; l<=n; l++) {
			tmp=-(1ll<<60);
			for(int j=le; j<=ri; j++) {
				for(int k=max(l-j+1,1ll); k<=l; k++) {
					if(s[k+j-1]-s[k-1]>tmp) {
						tmp=s[k+j-1]-s[k-1];
					}
				}
			}
			ans^=l*tmp;
		}
		printf("%llu\n",ans);
	}
	return 0;
}
