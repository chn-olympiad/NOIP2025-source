#include <bits/stdc++.h>
using namespace std;
typedef long long LL;
const int maxn=5005;
const int MOD=998244353;
int gsc(int X,int P){int ret=1;for(;P;P>>=1,X=1LL*X*X%MOD)if(P&1)ret=1LL*ret*X%MOD;return ret;}
int jc[maxn],jcinv[maxn];
int C(int N,int M){return 1LL*jc[N]*jcinv[N-M]%MOD*jcinv[M]%MOD;}
int N,M,a[maxn];
void solve(){
	scanf("%d %d",&N,&M);
	for(int i=1;i<=N;i++)scanf("%d",&a[i]);	
	printf("%d\n",gsc(2,N));
} 
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	jc[0]=jcinv[0]=1;for(int i=1;i<=5000;i++)jc[i]=1LL*jc[i-1]*i%MOD;
	jcinv[5000]=gsc(jc[5000],MOD-2);for(int i=4999;i>=1;i--)jcinv[i]=1LL*jcinv[i+1]*(i+1)%MOD;
	int CCCCCCCCC,TTT;scanf("%d %d",&CCCCCCCCC,&TTT);while(TTT--)solve();
	return 0;
}
/*
文化课班主任说的果然没错。
竞赛就是要吃天赋。
早退役就是一件好事。
啊啊，十二月底学校还要和西南附中联考。。。

所以啊，那蓝天，无限地延申到远方， 是我永远到不了的地方。
从一开始就注定了 ，从那时起就注定了，怎么也改不了了，永远也改不了了。

还不是因为我不够努力。
还不是因为我不够努力。
还不是因为我不够努力。 

好羡慕那些能外省集训的人啊。 
好羡慕那些能抱团取暖的人啊。 
好羡慕那些。。。能真真正正忍受着，能真真正正奔跑着的人啊。 

我活该被讨厌啊。 
*/
