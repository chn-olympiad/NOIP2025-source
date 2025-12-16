#include<bits/stdc++.h>
# define Maxn 5005
# define ll long long
# define mod 998244353
using namespace std;
int c,T,n,m,a[Maxn];
ll C[Maxn][Maxn],w[Maxn],ans;
bool cmp(int x,int y) {return x>y;}
ll calc(int x,int sum) {
	if(x>sum) return 0;
	return C[x][sum-x];
}
int f[Maxn];
struct Node{
	int s,bz;	
}s[Maxn];
ll G[Maxn];
bool cmp1(Node x,Node y) {
	if(x.s==y.s) return x.bz>y.bz;
	return x.s>y.s;
}
void F() {
	for(int i=1;i<=n;i++) {
		s[i].s=f[i]?a[i]*2:a[i],s[i].bz=f[i]?1:2;
	}
	sort(s+1,s+n+1,cmp1);
	int sum=m;
	ll S=0;
	for(int i=1;i<=n;i++) {
		if(sum>=s[i].bz) {
			sum-=s[i].bz;
			if(s[i].bz==1) S+=s[i].s/2;
			else S+=s[i].s;
		}
	}
	for(int i=0;i<=m;i++) G[i]=0;
	for(int i=1;i<=n;i++) {
		for(int j=m;j>=s[i].bz;j--)
		G[j]=max(G[j],G[j-s[i].bz]+s[i].s/(s[i].bz==1?2:1));
	}
	if(S==G[m]) ans++;
	return ;
}
void dfs(int t) {
	if(t>n) {F();return ;}
	f[t]=0,dfs(t+1);
	f[t]=1,dfs(t+1);
}
int main() {
//	freopen("sale2.in","r",stdin);
//	freopen("my.out","w",stdout);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&T),C[0][0]=w[0]=1;
	for(int i=1;i<=5000;i++) {
		w[i]=2ll*w[i-1]%mod;
		for(int j=0;j<=5000;j++) {
			C[i][j]=C[i-1][j];
			if(j) C[i][j]=(C[i][j]+C[i-1][j-1])%mod;
		}
	}
	while(T--) {
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++)
		scanf("%d",&a[i]);
		if(m==1||c==16) {printf("%lld\n",w[n]);continue;}
		sort(a+1,a+n+1,cmp);
		dfs(1),printf("%lld\n",ans),ans=0;
//		if(c==10||c==11||c==12||c==19||c==20) {
//			for(int i=2;i<=n;i++) {
//				
//			}
//		}
	}
	return 0;
}
/*
0 1
3 2
1 3 5
*/
