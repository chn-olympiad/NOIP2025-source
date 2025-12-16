#include <bits/stdc++.h>
#define ll long long
using namespace std;
namespace lch{
const int N=50005;
int n;
ll a[N];
int main(){
	scanf("%d",&n);
	for(int i=1;i<=n;i++){
		scanf("%lld",&a[i]);
		a[i]+=a[i-1];
	}
	int m;
	scanf("%d",&m);
	while(m--){
		int l,r;
		scanf("%d%d",&l,&r);
		static ll ans[N];
		memset(ans,0xc0,sizeof(ans));
		for(int i=1;i<=n;i++){
			ll maxn=-1e18;
			for(int j=min(n,i+r-1);j>=i+l-1;j--){
				maxn=max(maxn,a[j]);
				ans[j]=max(ans[j],maxn-a[i-1]);
			}
		}
//		for(int i=1;i<=n;i++){
//			printf("%lld ",ans[i]);
//		}
//		puts("");
		static int stk[N],top,bt;
		top=0; bt=1;
		static ll fin[N];
		unsigned ll encode=0;
		for(int i=n;i>=1;i--){
			while(top>=bt&&stk[bt]>=i+l) bt++;
			while(top>=bt&&ans[i]>ans[stk[top]]) top--;
			stk[++top]=i;
			fin[i]=ans[stk[bt]];
//			printf("fin %d = %d (%d)\n",i,fin[i],stk[bt]);
		}
		for(int i=1;i<=n;i++){
			encode^=(unsigned ll)i*(unsigned ll)fin[i];
		}
		printf("%llu\n",encode);
	}
	return 0;
}

}
int main(){
#ifndef LCH
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
#endif
	return lch::main();
}



