#include<map>
#include<set>
#include<cmath>
#include<queue>
#include<bitset>
#include<cstdio>
#include<vector>
#include<random>
#include<cstdlib>
#include<cstring>
#include<iostream>
#include<algorithm>
#define ll long long
using namespace std;
#define IV void
#define cht 998244353
#define her1 20081214
#define ull unsigned long long
#define mem(x,val) memset(x,val,sizeof x)
#define F(i,j,n) for(register int i=j;i<=n;i++)
#define D(i,j,n) for(register int i=j;i>=n;i--)
#define E(i,now) for(register int i=first[now];i;i=e[i].nxt)
#define FL(i,j,n) for(register i64 i=j;i<=n;i++)
#define DL(i,j,n) for(register i64 i=j;i>=n;i--)
#define EL(i,now) for(register i64 i=first[now];i;i=e[i].nxt)
ll read(){
	ll ans=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9')ans=ans*10+c-'0',c=getchar();
	return ans*f;
}
#undef ll
#include "assert.h"
mt19937_64 rnd(her1);
#include "functional"
using i64 = long long;
const int MAX = 5e3;
const int maxn = 5e3+5;
i64 n,m,a[maxn],C[maxn][maxn],pw[maxn];
IV init(){
	C[0][0]=1;
	F(i,1,MAX){
		C[i][0]=1;
		F(j,1,i)C[i][j]=(C[i-1][j]+C[i-1][j-1])%cht;
	}
}
IV solve(){
	n=read();m=read();
	F(i,1,n)a[i]=read();a[n+1]=0;
	sort(a+1,a+1+n);reverse(a+1,a+1+n);

	i64 Ans=1;F(i,1,n)Ans=Ans*2%cht;
	pw[n]=pw[n+1]=1;D(i,n-1,1)pw[i]=pw[i+1]*2%cht;
	D(i,n+1,1)pw[i-1]=(pw[i-1]+pw[i])%cht;pw[n+2]=0;
	FL(p,1,n){
		//first not choose 2.
		i64 r=m-(p-1),ed=p;
		while(ed<n&&a[ed+1]*2>a[p])
			ed++;
		i64 now=ed+1;
		i64 rm=m-1-p;
		if(rm<0)continue;
		i64 Lim=max(p+1,rm+2);
		D(i,ed,Lim){
			//i is first 1
			while(now<=n+1&&a[now]+a[i]>=a[p])
				now++;
			Ans=(Ans-C[i-2][rm]*pw[now])%cht;
			//i+1 ed 2;
		}
		Ans%=cht;
	}
	printf("%lld\n",(Ans%cht+cht)%cht);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	read();i64 T=read();
	init();while(T--)solve();
	return 0;
}