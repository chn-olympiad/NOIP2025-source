#include<bits/stdc++.h>
using namespace std;
#define int long long
const int M=5e3+10,mod=998244353;
int qpow(int x,int k){
	if(k==0)return 1;
	if(k==1)return x;
	int r=qpow(x,k>>1);
	r=r*r%mod;
	if(k%2)r=r*x%mod;
	return r;
}
int c,T;
int n,m,a[M];
int jc[M],ny[M],pp[M];
void init(){
	jc[0]=pp[0]=ny[0]=1;
	for(int i=1;i<M;i++)pp[i]=pp[i-1]*2%mod;
	for(int i=1;i<M;i++){
		jc[i]=jc[i-1]*i%mod;
		ny[i]=qpow(jc[i],mod-2);
	}
}
int C(int n,int m){
	if(n<=m||n==0)return 1;
	return jc[n]*ny[m]%mod*ny[n-m]%mod;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	init();
	cin>>c>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		sort(a+1,a+n+1);
		int ans=0,lst=0;
		for(int i=n;i>=1;i--){
			int px=upper_bound(a+1,a+n+1,a[i]/2)-a;
			if(px==n+1)continue;
			for(int j=px;j<i;j++){
				if(a[i]==a[j])continue;
				int lx=lower_bound(a+1,a+n+1,a[i]-a[j])-a-1;
				int cntr=pp[lx];
				int nk=lower_bound(a+1,a+n+1,2*a[j])-a-1;
				int nl=i-j-1;
				int nr=n-i;
				if(nr+1>m-1)continue;
				if(2*nr+nl+1<m-1)break;
				for(int k=max(0ll,m-1-2*nr-1);k<=min(nl,m-1-nr-1);k++){
					int res=m-1-k-nr-1;
					int add=C(nl,k)*C(nr,res)%mod*cntr%mod;
					lst=(lst+add)%mod;
					ans=(ans+add)%mod;
				}
			}
		}
		cout<<(qpow(2,n)-ans+mod)%mod<<endl;
	}
	return 0;
}
