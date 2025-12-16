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
#define E(i,now) for(register int i=firmn[now];i;i=e[i].nxt)
#define FL(i,j,n) for(register i64 i=j;i<=n;i++)
#define DL(i,j,n) for(register i64 i=j;i>=n;i--)
#define EL(i,now) for(register i64 i=firmn[now];i;i=e[i].nxt)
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
using i64 = int;
#include "assert.h"
mt19937_64 rnd(her1);
#include "functional"
const int maxn = 5e4+5;
const i64 oo = 1e18;
i64 n,q,a[maxn];long long sum[maxn];
i64 mn[maxn][22],mx[maxn][22],pos[maxn],k;
i64 Min(i64 x,i64 y){
	if(sum[x]!=sum[y])return sum[x]<sum[y]?x:y;
	return min(x,y);
}
i64 Max(i64 x,i64 y){
	if(sum[x]!=sum[y])return sum[x]>sum[y]?x:y;
	return max(x,y);
}
i64 Qmn(i64 l,i64 r){
	i64 k=__lg(r-l+1);
	return Min(mn[l][k],mn[r-(1<<k)+1][k]);
}
i64 Qmx(i64 l,i64 r){
	i64 k=__lg(r-l+1);
	return Max(mx[l][k],mx[r-(1<<k)+1][k]);
}

long long tmp[maxn],Ans[maxn];
long long sv[16][maxn],rg[16][16][maxn];
i64 pl,pr,P[maxn];long long wr[maxn];
i64 npl,npr,nP[maxn];long long nwr[maxn];
IV solve(i64 l,i64 r,long long*Ans,bool tp=0){
	if(l>r){
		if(!tp)F(p,1,n)Ans[p]=-oo;
		return;
	}
	i64 d=r-l+1,now=l;
	pl=1;pr=0;
	npl=1;npr=0;
	F(p,1,n){
		while(pl<=pr&&P[pl]<p)pl++;
		if(p+l-1<=n){
			while(npl<=npr&&nP[npl]<p+l-1)
				npl++;
			while(now<=p+r-1&&now<=n){
				while(npl<=npr&&nwr[npr]<sum[now])
					npr--;
				nP[++npr]=now;nwr[npr]=sum[now];
				now++;
			}
			i64 pos=nP[npl];
			// cout<<p<<' '<<pos<<endl;

			i64 val=sum[pos]-sum[p-1];
			while(pl<=pr&&wr[pr]<val)pr--;
			P[++pr]=pos;wr[pr]=val;
		}

		if(!tp)Ans[p]=wr[pl];
		else Ans[p]=max(Ans[p],wr[pl]);
	}
	pl=1;pr=0;
	npl=1;npr=0;
	now=n-l;
	D(p,n,1){
		while(pl<=pr&&P[pl]>p)pl++;
		if(p>=l){
			while(npl<=npr&&nP[npl]>p-l)
				npl++;
			while(now>=p-r&&now>=0){
				while(npl<=npr&&nwr[npr]>sum[now])
					npr--;
				nP[++npr]=now;nwr[npr]=sum[now];
				now--;
			}
			i64 pos=nP[npl];
			i64 val=sum[p]-sum[pos];
			while(pl<=pr&&wr[pr]<val)pr--;
			P[++pr]=pos+1;wr[pr]=val;
		}

		Ans[p]=max(Ans[p],wr[pl]);
	}
}

int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	F(i,1,n)a[i]=read();
	F(i,1,n)sum[i]=sum[i-1]+a[i];
	// F(i,0,n)mn[i][0]=mx[i][0]=i;
	// F(j,1,20)F(i,0,n-(1<<j)+1){
	// 	mn[i][j]=Min(mn[i][j-1],mn[i+(1<<j-1)][j-1]);
	// 	mx[i][j]=Max(mx[i][j-1],mx[i+(1<<j-1)][j-1]);
	// }
	k=__lg(n);
	F(i,0,k)pos[i]=(1<<i);
	F(i,0,k-1)solve(pos[i],pos[i+1]-1,sv[i]);
	F(i,0,k-1){
		F(t,1,n)tmp[t]=-oo;
		F(j,i,k-1){
			F(t,1,n)rg[i][j][t]=tmp[t]=max(tmp[t],sv[j][t]);
		}
	}
	
	q=read();
	while(q--){
		i64 l=read(),r=read(),pl=k+1,pr=-1;
		D(i,k,0)if(l<=pos[i])pl=i;
		F(i,0,k)if(r>pos[i])pr=i;
		// cout<<pl<<' '<<pr<<endl;
		if(pl>pr){
			// puts("?");
			solve(l,r,Ans);
			// F(z,1,n)cout<<Ans[z]<<' ';puts("");
		}
		else{
			solve(l,pos[pl]-1,Ans);
			solve(pos[pr],r,Ans,1);
			if(pl<=pr-1){
				F(z,1,n)Ans[z]=max(Ans[z],rg[pl][pr-1][z]);
			}
		}
		ull xo=0;
		F(i,1,n)xo^=(ull)(i*Ans[i]);
		printf("%llu\n",xo);
	}

	return 0;
}