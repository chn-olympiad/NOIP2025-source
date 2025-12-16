#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long llu;
const int N=1e3+15,Q=1024,K=11;
const ll inf=1e18;
inline ll read(){
	ll x=0,f=1;char c=getchar();
	while(c<'0'||c>'9'){if(c=='-')f=0;c=getchar();}
	while(c>='0'&&c<='9'){x=(x<<1)+(x<<3)+(c-'0'),c=getchar();}
	return f?x:-x;
}
int n,q,lg[N],L[Q],R[Q];
ll a[N],sum[N];
bool flgb=1;
ll st[N][N][K];
inline ll query(int x,int l,int r){
	int k=lg[r-l+1];
	return max(st[x][l][k],st[x][r-(1<<k)+1][k]);
}
inline llu sol(int t){
	llu res=0;
	for(int i=1;i<=n;++i){
		ll mx=-inf;
		for(int l=max(1,i-R[t]+1);l<=i;++l){
//			for(int r=max(i,l+L[t]-1);r<=n&&r<=l+R[t]-1;++r){
//				mx=max(mx,st[l][r][0]);
//			}
			mx=max(mx,query(l,max(i,l+L[t]-1),min(n,l+R[t]-1)));
		}
		res^=i*mx;
	}
	return res;
}
int solve(int cid){
	n=read();
	for(int i=1;i<=n;++i){
		a[i]=read(),sum[i]=sum[i-1]+a[i];
	}
	q=read();
	for(int t=1;t<=q;++t){
		L[t]=read(),R[t]=read();
		flgb&=(R[t]<=32);
	}
	for(int l=1;l<=n;++l){
		for(int r=l;r<=n;++r){
			st[l][r][0]=sum[r]-sum[l-1];
		}
		for(int k=1;k<K;++k){
			for(int i=l;i+(1<<k)-1<=n;++i){
				st[l][i][k]=max(st[l][i][k-1],st[l][i+(1<<(k-1))][k-1]);
			}
		}
	}
	for(int t=1;t<=q;++t){
		printf("%llu\n",sol(t));
	}
	return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4

18446744073709551603
8
4
*/
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int T=1,c=0;
	for(int i=2;i<N;i<<=1)lg[i]=1;
	for(int i=3;i<N;++i)lg[i]+=lg[i-1];
	while(T--){
		solve(c);
		if(T!=0){putchar('\n');}
	}
	return 0;
}
