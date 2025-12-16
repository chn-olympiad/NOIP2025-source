#include <bits/stdc++.h>
using namespace std;
typedef long long LL;
const int maxn=2e5+7;
LL N,M,a[maxn],b[maxn],c[maxn],ans;
LL calc(LL val){return val/c[1]*2LL;}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld %lld",&N,&M);
	for(int i=1;i<=N;i++)scanf("%lld %lld",&a[i],&b[i]);
	for(int i=1;i<=N;i++)c[i]=a[i]+b[i];
	sort(c+1,c+N+1);
	sort(a+1,a+N+1);
	ans=calc(M);
	LL sum=0;
	for(int i=1;i<=N;i++){
		sum+=a[i];
		if(M<sum)break;
		ans=max(ans,calc(M-sum)+i);
	}
	printf("%lld",ans);
	return 0;
}
/*
3 15
1 7
2 3
3 1
好想哭，好想哭，好想哭，好想哭，好想哭，
我究竟在干什么啊……

还不是因为我不够努力。
还不是因为我不够努力。
还不是因为我不够努力。

这辈子都没能以在役选手身份打过NOIP。 
*/
