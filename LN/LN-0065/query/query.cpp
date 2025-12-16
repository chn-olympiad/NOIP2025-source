#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e4+5;
int n,Q,l,r;
int a[N];
int ans[N];
unsigned long long res;
//6,7 l=r
int h=1,t=0;
int q[N];
int f(int x){
	return a[x]-a[x-l];
}
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%lld",&n);
	for(int i=1;i<=n;i++)
		scanf("%lld",&a[i]);
	scanf("%lld",&Q);
	while(Q--){
		memset(ans,0,sizeof(ans));
		h=1,t=0;
		res=0;
		scanf("%lld%lld",&l,&r);
		for(int i=1;i<=n;i++) a[i]+=a[i-1];
		for(int i=1;i<l;i++) ans[i]=f(l);
		for(int i=l;i<=n;i++){
			while(h<=t&&f(q[t])<=f(i)) t--;
			if(q[h]<i-l+1) h++;
			q[++t]=i;
			ans[i]=f(q[h]);
		}
		for(int i=1;i<=n;i++)
			res^=(unsigned long long)(i*ans[i]);
		//for(int i=1;i<=n;i++)
		//	printf("%lld ",ans[i]);
		//printf("\n");
		printf("%llu\n",res);
	}
	return 0;
}
