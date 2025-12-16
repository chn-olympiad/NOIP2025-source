# include<cstdio>
# include<cstring>
# include<iostream>
# define ll long long
const int N=5e3+10,MOD=998244353;
using namespace std;
int c,T;
int n,m,a[N];
bool cmp(int x,int y) {
	return x>y;
}
ll KSM(ll x,ll y) {
	ll res=1;
	while(y) {
		if(y&1) (res*=x)%=MOD;
		y>>=1;
		(x*=x)%=MOD;
	}
	return res;
}
int main() {
	scanf("%d%d",&c,&T);
	/*
	if(c>=1 && c<=5) {
		//±©Á¦ 
		
		dfs(1); 
	}*/
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++) scanf("%d",&a[i]); 
	printf("%lld",KSM(2,n)%MOD);
	return 0;
}
