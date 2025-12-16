#include <bits/stdc++.h>
#define pii pair<long long,long long>
#define fi first
#define se second
using namespace std;
const long long M=998244353;
long long pw(long long x,long long k){
	long long ans=1;
	while(k){
		if(k&1)ans=ans*x%M;
		x=x*x%M,k>>=1;
	}
	return ans;
}
const int N=5005;
long long n,m,a[N];
pii b[N];
bool A,F16,F17;
long long dp[15][30];
pii t[N];
long long col[15];
bool cmp(pii x,pii y){
	return x.fi*y.se>y.fi*x.se||(x.fi*y.se==y.fi*x.se&&x.fi>y.fi);
}
long long getcnt(){
	long long ans=0,tm=m;
	sort(t+1,t+1+n,cmp);
	for(int i=1;i<=n;i++){
		if(tm<t[i].se)continue;
		ans+=t[i].fi;
		tm-=t[i].se;
	}
	return ans;
}
long long getmax(){
	for(int i=1;i<=n;i++){
		for(int j=1;j<=m;j++){
			dp[i][j]=dp[i-1][j];
			if(j-t[i].se>=0)dp[i][j]=max(dp[i][j],dp[i-1][j-t[i].se]+t[i].fi);
		}
	}
	return dp[n][m];
}
void sol(){
	A=1;F16=F17=0;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		if(i!=1&&a[i]!=a[i-1])A=0;
	}
	if(m==2*n-2)F17=1;
	if(m==2*n-1)F16=1;
	if(A||F16){
		cout<<pw(2,n)<<'\n';return;
	}
	if(F17){
		long long ans=pw(2,n);
		for(int i=1;i<=n;i++){
			b[i].fi=a[i];
			b[i].se=i;
		}
		sort(b+1,b+1+n);
		for(int i=1;i<=n;i++){
			int p=1;
			if(i==b[1].se)p=2;
			long long x=b[p].fi;
			long long y=2*a[i];
			if((x<y&&b[p].fi>a[i])||(x>y&&b[p].fi<a[i]))--ans;
		}
		cout<<(ans+M)%M<<'\n';
		return;
	}
	if(n<=10){
		int cnt=0;
		for(int i=0;i<(1<<n);i++){
			for(int j=n,x=i;j>=1;j--){
				if(x&1)col[j]=2;
				else col[j]=1;
				x>>=1;
			}
			for(int j=1;j<=n;j++){
				t[j].fi=a[j];//yuanjia
				t[j].se=col[j];//shoujia
			}
			if(getcnt()==getmax())++cnt;
			cnt%=M;
		}
		cout<<cnt<<'\n';
	}
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int C,T;
	cin>>C>>T;
	while(T--)sol();
	return 0;
}
/*

0 1
3 2
1 3 5

0 1
5 2
349819260 357654786 353737023 707474046 384461657

30













*/
