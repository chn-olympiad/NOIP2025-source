#include<bits/stdc++.h>
#define N 5005
#define ll long long
#define mod 998244353
using namespace std;
template<typename T> void read(T &x){
	x=0;int f=0;char c=getchar();
	for(;c<'0'||c>'9';c=getchar()) f=(c=='-');
	for(;c>='0'&&c<='9';c=getchar()) x=x*10+c-'0';
	if(f) x=-x;
}
int n,m;
int a[N];
ll pw[N];
ll C[N][N];
ll calc(int n,int L,int R){
	L=max(0,L),R=min(n,R);
	if(L>R) return 0;
	if(L==0) return C[n][R];
	return (C[n][R]-C[n][L-1]+mod)%mod;
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	for(int i=0;i<N;i++){
		for(int j=0;j<=i;j++){
			if(j==0||j==i) C[i][j]=1;
			else C[i][j]=(C[i-1][j]+C[i-1][j-1])%mod;
		}
	}
	for(int i=0;i<N;i++)
		for(int j=1;j<=i;j++) C[i][j]=(C[i][j]+C[i][j-1])%mod;
	int ty,T;
	read(ty),read(T);
	while(T--){
		read(n),read(m);
		for(int i=1;i<=n;i++) read(a[i]);
		pw[0]=1;
		for(int i=1;i<=n;i++) pw[i]=pw[i-1]*2%mod;
		sort(a+1,a+n+1);
		reverse(a+1,a+n+1);
		ll ans=pw[n];
		if(m==1){
			cout<<ans<<"\n";
			continue;
		}
		for(int i=1;i<=n;i++){
			int L=1;
			while(a[L]>=2*a[i]) L++;
			if(a[L]==a[i]) continue;
			int R=L-1;
			for(int j=i+1;j<=n;j++){
				while(R+1<i&&a[R+1]>a[i]+a[j]) R++;
				ans-=calc(i-2,m-2-R+1,m-2-L+1)*pw[n-j]%mod;
			}
			while(R+1<i&&a[R+1]>a[i]) R++;
			ans-=calc(i-2,m-2-R+1,m-2-L+1);
			ans=(ans%mod+mod)%mod;
		}
		cout<<ans<<"\n";
	}
	return 0;
}

/*

0 1
5 5
483903342 335678433 251607302 241951671 241951671

0 1
5 2
314776864 314776864 569094884 254318020 284547442

*/



