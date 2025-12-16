#include <bits/stdc++.h>
using namespace std;
const int N=5e4+10;
#define int long long
int a[N],pre[N];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n;
	scanf("%lld",&n);
	for(int i=1;i<=n;i++)scanf("%lld",&a[i]),pre[i]=pre[i-1]+a[i];
	int q;
	scanf("%lld",&q);
	while(q--){
		int L,R;
		scanf("%lld%lld",&L,&R);
		unsigned int ans=0;
		for(int i=1;i<=n;i++){
			int res=-1e18;
			for(int len=L;len<=R;len++){
				for(int j=1;j<=len;j++){
					if(i-j+1<1||i+len-j>n)continue;
					res=max(res,pre[i+len-j]-pre[i-j]);
				}
			}
			ans^=(1ULL*res*i);
		}
		printf("%ull\n",ans);
	}
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/
