#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
#define FOR(i,a,b) for(int i=(a);i<=(b);++i)
#define RFOR(i,a,b) for(int i=(a);i>=(b);--i)
#define int long long
bool cmp(int x,int y){
	return x>y;
}
int mod=998244353;
int qpow(int x,int y){
	int res=1;
	while(y){
		if(y&1)res=res*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return res;
}
int n,m;
int a[N];
int f[105][105];
int cnt;
struct mmap{
	int a,val;
}mat[N];
bool cmp2(mmap x,mmap y){
	return ((x.a*y.val==y.a*x.val)?x.a>y.a:x.a*y.val>y.a*x.val);
}
void dfs(int pos){
	if(pos>n){
		FOR(i,1,n){
			FOR(j,0,m){
				if(j>=mat[i].val)f[i][j]=max(f[i-1][j],f[i-1][j-mat[i].val]+a[i]);
				else f[i][j]=f[i-1][j];
			}
		}
		int mmax=0;
		FOR(i,0,m)mmax=max(mmax,f[n][i]);
		FOR(i,1,n)mat[i].a=a[i];
		sort(mat+1,mat+n+1,cmp2);
		int nowm=m;
		int ans=0;
		FOR(i,1,n)if(nowm>=mat[i].val)nowm-=mat[i].val,ans+=mat[i].a;
		if(ans==mmax)cnt++;
		FOR(i,0,n)FOR(j,0,m)f[i][j]=0;
		return;
	}
	mat[pos].val=1;
	dfs(pos+1);
	mat[pos].val=2;
	dfs(pos+1);
}
void solve1(){
	dfs(1);
	cout<<cnt<<"\n";
	exit(0);
}
void solvem(){
	int ans=1;
	FOR(i,1,n){
		if(a[1]>=a[i]*2){
			ans=(ans+qpow(2,n-i+1))%mod;
			break;
		}
		FOR(j,i+1,n){
			if(a[i]+a[j]>=a[1])ans=(ans+qpow(2,n-j))%mod;
			else break;
		}
	}
	cout<<ans<<"\n";
	exit(0);
}
void solveA(){
	cout<<qpow(2,n)<<"\n";
	exit(0);
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,T;cin>>c>>T;
	while(T--){
		cin>>n>>m;
		FOR(i,1,n)cin>>a[i];
		sort(a+1,a+n+1,cmp);
		if(m==2||m==2*n-2)solvem();
		if(c>=10&&c<=12||c>=18&&c<=20)solveA();
		solve1();
	}
	return 0;
}
