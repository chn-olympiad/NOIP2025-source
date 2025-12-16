#include<bits/stdc++.h>

using namespace std;

const long long mod=998244353;
long long T,n,m,ans,A[5005],cnt,Cnt,C[5005],D[5005];
long long qpow(long long x,long long y) {
	long long ans=1;
	while(y) {
		if(y&1) ans=ans*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return ans;
}
struct node{
	long long x,y;
}B[5005];
bool cmp(node x,node y) {
	if(x.x*y.y!=y.x*x.y) return x.x*y.y>y.x*x.y;
	return x.x>y.x;
}
bool check() {
	for(int i=1;i<=n;i++) if(A[i]!=A[1]) return 0;
	return 1;
}
int main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>T>>T;
	while(T--) {
		cin>>n>>m,ans=0;
		for(int i=1;i<=n;i++) cin>>A[i];
		if(m==2*n-1||m==1||check()) {
			cout<<qpow(2,n)<<"\n";
			continue;
		}
		if(m==2*n-2) {
			sort(A+1,A+n+1,greater<long long>());
			for(int i=1;i<=n;i++) {
				cnt=Cnt=0;
				for(int j=1;j<=n;j++) if(j!=i) B[j]={A[j],2},C[++Cnt]=A[j];
				else B[j]={A[j],1},D[++cnt]=A[j];
				sort(B+1,B+n+1,cmp);
				long long sum=0,t=m,maxn=0;
				for(int j=1;j<=n;j++) if(t>=B[j].y) t-=B[j].y,sum+=B[j].x;
				for(int j=1;j<=Cnt;j++) C[j]+=C[j-1];
				for(int j=1;j<=cnt;j++) D[j]+=D[j-1];
				for(int j=0;j<=Cnt;j++) if(m>=2*j) maxn=max(maxn,C[j]+D[min(cnt,m-2*j)]);
				ans+=(sum!=maxn);
			}
			cout<<(qpow(2,n)-ans+mod)%mod<<"\n";
			continue;
		}
		for(int i=0;i<(1<<n);i++) {
			cnt=Cnt=0;
			for(int j=1;j<=n;j++) if(i&(1<<(j-1))) B[j]={A[j],2},C[++Cnt]=A[j];
			else B[j]={A[j],1},D[++cnt]=A[j];
			sort(B+1,B+n+1,cmp),sort(C+1,C+Cnt+1,greater<long long>()),sort(D+1,D+cnt+1,greater<long long>());
			long long sum=0,t=m,maxn=0;
			for(int j=1;j<=n;j++) if(t>=B[j].y) t-=B[j].y,sum+=B[j].x;
			for(int j=1;j<=Cnt;j++) C[j]+=C[j-1];
			for(int j=1;j<=cnt;j++) D[j]+=D[j-1];
			for(int j=0;j<=Cnt;j++) if(m>=2*j) maxn=max(maxn,C[j]+D[min(cnt,m-2*j)]);
			ans+=(sum==maxn);
		}
		cout<<ans<<"\n";
	}
	return 0;
}
