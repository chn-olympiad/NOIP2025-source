#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353,N=1002;
int id,T,n,m,fac[N],inv[N],a[N],C[N][N],ans;
int ksm(int now,int m){
	int bas=now,sum=1;
	while(m){
		if(m&1) sum=sum*bas%mod;
		bas=bas*bas%mod,m>>=1;
	}return sum;
}
signed main(){
	freopen("sale.in","r",stdin);freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0),cout.tie(0);
	cin>>id>>T,fac[0]=inv[0]=1;
	for(int i=1;i<=1000;++i) fac[i]=fac[i-1]*i%mod,inv[i]=ksm(fac[i],mod-2);
	for(int i=0;i<=1000;++i) for(int j=0;j<=i;++j) C[i][j]=fac[i]*inv[j]%mod*inv[i-j]%mod;
	while(T--){
		cin>>n>>m;for(int i=1;i<=n;++i) cin>>a[i];
		sort(1+a,1+a+n),--m;
		for(int i=1;i<=n;++i){
			int l=upper_bound(1+a,1+a+n,(double)a[i]/2.00)-a;
			if(l==i) continue;
			for(int j=max(0ll,m-n+l);j<=n-i&&n-i+j<=m;++j){
				int lim=i-l-m+n-i+j,res=0;
				for(int g=1;g<=lim+1;++g){
					if(a[i]==a[g+l-1]) continue;
					int f=lower_bound(1+a,1+a+n,a[i]-a[g+l-1])-a-1;
					res=(res+C[(i-l-g<0?0:i-l-g)][lim-g+1]*ksm(2,f)%mod)%mod;
				}ans=(ans+res*C[n-i][j]%mod)%mod;
			}
		}cout<<((ksm(2,n)-ans)%mod+mod)%mod<<'\n',ans=0;
	}return 0;
}/*
//freopen
神秘O(n^3log n)做法竟能通过n=1000,\sum n=10000的数据
大样例只跑了 0.77s，noip会赢的！ 
*/
