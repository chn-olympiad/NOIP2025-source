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
const int maxn = 1e5+5;
const i64 oo = 1e18;
IV cmax(i64&x,i64 val){x<val?x=val,0:0;}
i64 n,m,x[maxn],y[maxn],twi[maxn];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);

	n=read();m=read();
	vector<i64>V;i64 mn=oo;
	F(i,1,n){
		x[i]=read();y[i]=read();
		mn=min(mn,x[i]+y[i]);
		V.push_back(x[i]);
	}
	sort(V.begin(),V.end());
	i64 Ans=(m/mn)*2,cc=0;
	for(auto x:V){
		m-=x;
		cc++;
		if(m>=0){
			Ans=max(Ans,(m/mn)*2+cc);
		}
	}
	cout<<Ans;
	return 0;
}