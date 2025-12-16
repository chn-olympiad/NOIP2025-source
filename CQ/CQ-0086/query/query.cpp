//the code is from chenjh
#include<bits/stdc++.h>
#define MAXN 50005
using namespace std;
typedef long long LL;
typedef unsigned long long ULL;
int n,q;
int a[MAXN];
LL s[MAXN];
int Q[MAXN],ql,qr;
LL solve(int x,const int l,const int r){
	/*
	ql=1,qr=0;
	int j=max(1,x-r+1);
	for(;j<=x&&l<=x-j+1&&x-j+1<=r;j++){
		for(;ql<=qr&&s[Q[qr]-1]>=s[j-1];) --qr;
		Q[++qr]=j;
	}
	*/
	LL ans=0xcfcfcfcfcfcfcfcfll;
	for(int i=x;i>0&&x-i+1<=r;i--)for(int j=x;j<=n&&j-x+1<=r;j++)
		if(l<=j-i+1&&j-i+1<=r) ans=max(ans,s[j]-s[i-1]);
	/*
	for(int i=min(x,l);i<=n&&i-r+1<=x;i++){
		for(;j<n&&(l<=x-(j+1)+1&&x-(j+1)+1<=r);){
			++j;
			for(;ql<=qr&&s[Q[qr]-1]>=s[j-1];) --qr;
			Q[++qr]=j;
		}
		while(ql<=qr&&Q[ql]<i-r)++ql;
		ans=max(ans,s[i]-s[Q[ql]-1]);
	}
	*/
	return ans;
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;i++) scanf("%d",&a[i]),s[i]=s[i-1]+a[i];
	scanf("%d",&q);
	for(int l,r;q--;){
		scanf("%d%d",&l,&r);
		ULL ans=0;
		for(int i=1;i<=n;i++) ans^=(ULL)solve(i,l,r)*i;
		printf("%llu\n",ans);
	}
	return 0;
}
/*


Change:



Idea:

好神秘的复杂度。

看起来有点像 O(qn) 卡卡就过了。

前缀和，枚举右端点，左端点在固定区间且单调。

这个东西可以用单调队列维护最小值。

对于所有 i 求解。



Command:



*/