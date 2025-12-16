#include<bits/stdc++.h>
#define int long long
using namespace std;
const int inf=2e9+10,mod=998244353;
int qp(int b,int e){
	int res=1; 
	while(e){
		if(e&1)res=res*b%mod;
		b=b*b%mod;
		e>>=1;
	}
	return res;
}
int inv(int x){
	return qp(x,mod-2);
}
//int fac[5010],ifac[5010];
int c[5010][5010];
void init(){
	int n=5000;
//	fac[0]=1;
//	for(int i=1;i<=n;i++){
//		fac[i]=fac[i-1]*i%mod;
//	}
//	ifac[n]=inv(fac[n]);
//	for(int i=n-1;i>=0;i--){
//		ifac[i]=ifac[i+1]*(i+1)%mod;
//	}
	c[0][0]=1;
	for(int i=1;i<=n;i++){
		for(int j=0;j<=n;j++){
			c[i][j]=c[i-1][j];
			if(j)c[i][j]=(c[i][j]+c[i-1][j-1])%mod;
		}
	}
//	for(int i=0;i<=n;i++){
//		for(int j=0;j<=n;j++){
//			if(i)c[i][j]=(c[i-1][j]+c[i][j])%mod;
//			if(j)c[i][j]=(c[i][j-1]+c[i][j])%mod;
//			if(i&&j)c[i][j]=(c[i-1][j-1]-c[i][j]+mod)%mod;
//		}
//	}
}
//int ask(int l,int r,int u,int d){
//	int res=c[d][r];
//	if(u)res=(res-c[u-1][r]+mod)%mod;
//	if(l)res=(res-c[d][l-1]+mod)%mod;
//	if(u&&l)res=(res+c[u-1][l-1])%mod;
//	return res;
//}
//int c(int x,int y){
//	if(x<y||x<0||y<0)return 0;
//	return fac[x]*ifac[y]%mod*ifac[x-y]%mod;
//}
int n,m;
int a[5010],to[5010];
int f[5010];
void work(){
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	sort(a+1,a+n+1);
	for(int i=n;i>=1;i--){
		to[i]=upper_bound(a+1,a+n+1,(a[i]+1)/2)-a;
//		if(a[to[i]-1]==(a[i])/2&&a[i]%2==0)to[i]--;
//		cout<<a[i]<<","<<to[i]<<"\n";
	}
	int ans=qp(2,n);
	for(int i=n;i>=1;i--){
		int l2=n-i;
		int v=m-2-l2;
		int res=0;
//		cout<<l2<<":::"<<v<<"\n";
		for(int j=to[i];j<i;j++){
//			cout<<i<<","<<j<<"work\n";
			int l1=i-j-1;
			int len=l1+l2;
//			cout<<len<<"\n";
//			cout<<a[i]<<","<<a[j]<<","<<a[i]-a[j]<<"\n";
			int tto=upper_bound(a+1,a+n+1,a[i]-a[j])-a-1;
//			cout<<tto<<"be_\n";
			int bl=0;
			while(a[tto]==a[i]-a[j]){
				if(tto)tto--;
				else {
					bl=1;
					break;
				}
			}
			int vv=qp(2,tto)-bl;
			res=(res+vv*c[len][v]%mod)%mod;
//			cout<<"res::"<<res<<"\n";
		}
		ans=(ans-res+mod)%mod;
	}
	cout<<ans<<"\n";
}
int cid,t;
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>cid>>t;
	init();
	while(t--){
		work();
	} 
}
/*
0 1
3 2
1 3 5

0 1
5 5
483903342 335678433 241951671 241951671 251607302

0 1
5 4
246265333 244638229 387883731 1627104 222404964
 
0 1
5 4
24626 24463 38788 162 22240

0 1
5 2
669391990 411161618 205580809 258230372 334695995

0 1
5 2
403994493 275697793 679692286 275697793 339846143
*/
