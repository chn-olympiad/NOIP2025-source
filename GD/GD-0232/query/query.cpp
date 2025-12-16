#include <iostream>

using namespace std;

long long s[3102],m[3102][3102];

int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n;scanf("%d",&n);
	for(int i=1;i<=n;++i) scanf("%lld",s+i),s[i]+=s[i-1];
	for(int l=1;l<=n;++l){
		for(int r=1;r<l;++r) m[l][r]=-1e18;
		for(int r=l;r<=n;++r) m[l][r]=max(m[l][r-1],s[r]);
	}
	int q;scanf("%d",&q);while(q--){
		int L,R;scanf("%d%d",&L,&R);unsigned long long xxx=0;
		for(int i=1;i<=n;++i){
			long long ans=-1e18;
			for(int l=0;l<i;++l) ans=max(ans,m[max(i,l+L)][min(l+R,n)]-s[l]);
			ans*=i;unsigned long long o=ans;
			xxx^=o;
		}
		printf("%llu\n",xxx);
	}
}
