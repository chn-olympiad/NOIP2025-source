#include <bits/stdc++.h>
#define LL long long
int N,a[100009],b[100009];
LL M;
signed main(void) {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d %lld",&N,&M);
	int as=2000000009;
	for(int i=1;i<=N;i++) {
		scanf("%d %d",&a[i],&b[i]);
		as=std::min(as,a[i]+b[i]);
	}
	std::sort(a+1,a+N+1);
	LL aq=M/as*2;
	LL su=0;
	for(int i=1;i<=N;i++) {
		su+=a[i];
		if(su<=M) {
			aq=std::max(aq,i+(M-su)/as*2);
		}
	}
	printf("%lld",aq);
}